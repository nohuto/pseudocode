/*
 * XREFs of HvpViewMapMigrateCOWData
 * Callers:
 *     HvpViewMapPromoteRangeToMapping
 * Callees:
 *     CmSiProtectViewOfSection
 *     HvpAllExceptionsFatalFilter
 *     HvpViewMapMakeViewRangeCOWByCaller
 *     HvpViewMapMakeViewRangeReadOnly
 *     memmove
 */

__int64 __fastcall HvpViewMapMigrateCOWData(ULONG_PTR a1, _QWORD *a2, _QWORD *a3)
{
  ULONG_PTR v5; // r10
  _QWORD *v6; // r11
  _QWORD *v7; // r9
  __int64 v8; // r13
  ULONG_PTR v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r9
  char *v12; // r12
  char v13; // dl
  __int64 v14; // rdi
  bool v15; // r8
  char v16; // dl
  __int64 result; // rax
  size_t v18; // r14
  __int64 i; // rcx
  __int64 v24; // [rsp+C8h] [rbp+20h] BYREF

  v5 = a1;
  v6 = a3;
  v7 = a3;
  if ( a3[6] >= a2[6] )
  {
    v7 = a2;
  }
  v8 = v7[6];
  v9 = (ULONG_PTR)a2;
  if ( a3[5] >= a2[5] )
  {
    v9 = (ULONG_PTR)a3;
  }
  v10 = *(_QWORD *)(v9 + 40);
  while ( v10 < v8 )
  {
    v11 = a3[3];
    v12 = (char *)a3 + ((unsigned __int64)(v10 - v11) >> 12) + 72;
    v13 = *v12;
    v14 = v10 + 4096;
    if ( (*v12 & 6) != 0 )
    {
      if ( v14 < v8 )
      {
        v15 = (v13 & 2) != 0;
        v16 = (v13 & 4) != 0;
        do
        {
          LOBYTE(v9) = *((_BYTE *)v6 + ((unsigned __int64)(v14 - v11) >> 12) + 72);
          if ( ((v9 & 2) != 0) != v15 )
          {
            break;
          }
          LOBYTE(v9) = (v9 & 4) != 0;
          if ( (_BYTE)v9 != v16 )
          {
            break;
          }
          v14 += 4096LL;
        }
        while ( v14 < v8 );
      }
      if ( (*v12 & 2) != 0 )
      {
        result = HvpViewMapMakeViewRangeCOWByCaller(v5, a2, v10, v14);
        if ( (int)result < 0 )
        {
          return result;
        }
        v18 = v14 - v10;
      }
      else
      {
        LODWORD(v24) = 0;
        v18 = v14 - v10;
        CmSiProtectViewOfSection(v9, *(void ***)(v5 + 24), (void *)(v10 + a2[7] - a2[3]), v14 - v10, 8u, (ULONG *)&v24);
        for ( i = v10; i < v14; i += 4096LL )
        {
          *((_BYTE *)a2 + ((unsigned __int64)(i - a2[3]) >> 12) + 72) |= 8u;
        }
      }
      memmove((void *)(v10 + a2[7] - a2[3]), (const void *)(v10 + a3[7] - a3[3]), v18);
      if ( (*v12 & 2) == 0 )
      {
        HvpViewMapMakeViewRangeReadOnly(a1, (__int64)a2, v10, v14);
      }
      v10 = v14;
      v5 = a1;
      v6 = a3;
    }
    else
    {
      v10 += 4096LL;
    }
  }
  return 0LL;
}
