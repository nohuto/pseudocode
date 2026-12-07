/*
 * XREFs of MiTrimSharedPageFromView
 * Callers:
 *     MiTrimSharedPageFromViews
 * Callees:
 *     MiDeleteActiveTrimView
 *     MiReleaseTrimViewResources
 *     MiTrimViewLeafPte
 *     MiTrimViewLockProcessPte
 *     MiTrimViewLockSystemPte
 *     MiTrimViewPrepare
 *     MiTrimViewVaIsCandidate
 */

__int64 __fastcall MiTrimSharedPageFromView(unsigned int *a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  int v10; // eax
  unsigned __int64 v11; // rcx
  bool v12; // zf
  unsigned __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)a1 + 264) = 17;
  *((_QWORD *)a1 + 8) = *(_QWORD *)(a2 + 8);
  v4 = *(_QWORD *)(a2 + 16);
  *((_QWORD *)a1 + 34) = v4;
  v5 = v4 >> 12;
  *((_QWORD *)a1 + 35) = v5;
  v6 = *(_QWORD *)(a2 + 24);
  *((_QWORD *)a1 + 36) = *(_QWORD *)(a2 + 32);
  v13 = 0LL;
  result = MiTrimViewPrepare((__int64)a1, a2);
  if ( (int)result >= 0 )
  {
    v9 = (v6 >> 12) - v5;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( *((_QWORD *)a1 + 3)
          && ((*((_QWORD *)a1 + 34) >> 18) & 0x3FFFFFF8LL) - 0x904C0000000LL != *((_QWORD *)a1 + 7) )
        {
          MiReleaseTrimViewResources((__int64)a1, v8);
        }
        if ( !*((_QWORD *)a1 + 8) )
        {
          break;
        }
        a1[74] = 0;
        v10 = MiTrimViewLockProcessPte((__int64)a1, (__int64 *)&v13);
        if ( v10 >= 0 )
        {
          goto LABEL_12;
        }
        if ( v10 != -1073741267 )
        {
          if ( !v13 )
          {
            goto LABEL_15;
          }
          v11 = (v13 >> 12) - *((_QWORD *)a1 + 35);
          if ( v11 >= v9 )
          {
            goto LABEL_15;
          }
          goto LABEL_13;
        }
LABEL_14:
        if ( !v9 )
        {
          goto LABEL_15;
        }
      }
      v12 = *((_QWORD *)a1 + 3) == 0LL;
      a1[74] = 1;
      if ( v12 && (int)MiTrimViewLockSystemPte((__int64)a1) < 0
        || !*(_DWORD *)(a2 + 40) && (int)MiTrimViewVaIsCandidate(a1) < 0 )
      {
        goto LABEL_15;
      }
LABEL_12:
      MiTrimViewLeafPte((__int64)a1, a2);
      v11 = 1LL;
LABEL_13:
      *((_QWORD *)a1 + 35) += v11;
      *((_QWORD *)a1 + 34) += v11 << 12;
      *((_QWORD *)a1 + 36) += v11 << 12;
      v9 -= v11;
      goto LABEL_14;
    }
LABEL_15:
    MiDeleteActiveTrimView((__int64)a1, v8);
    return *a1;
  }
  return result;
}
