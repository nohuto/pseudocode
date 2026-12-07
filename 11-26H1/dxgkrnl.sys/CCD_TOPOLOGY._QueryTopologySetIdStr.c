/*
 * XREFs of ?_QueryTopologySetIdStr@CCD_TOPOLOGY@@AEBAJPEAGG@Z
 * Callers:
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 * Callees:
 *     ?_QueryMonitorIdStr@CCD_TOPOLOGY@@CAJAEBU_LUID@@IPEAGG1@Z
 *     ?DxgkIsTargetNonStandard@@YA_NAEBU_LUID@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?IsSameCloneGroup@CCD_TOPOLOGY@@QEBA_NII_N@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::_QueryTopologySetIdStr(CCD_TOPOLOGY *this, unsigned __int16 *a2, unsigned __int16 a3)
{
  unsigned __int16 *v3; // rsi
  __int64 result; // rax
  unsigned int v6; // ebp
  unsigned __int16 v7; // bx
  unsigned int i; // r13d
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r9
  int v14; // r8d
  unsigned int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // r14
  unsigned __int16 v18; // bx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // edx
  int v22; // [rsp+70h] [rbp+8h]
  unsigned __int16 v23; // [rsp+80h] [rbp+18h] BYREF

  v23 = a3;
  v3 = a2;
  if ( *(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
  {
    v6 = -1073741823;
    v22 = 0;
    v7 = 16385;
    for ( i = 0; ; ++i )
    {
      v9 = *((_QWORD *)this + 8);
      if ( i >= *(unsigned __int16 *)(v9 + 20) )
      {
        return v6;
      }
      v10 = 296LL * i;
      if ( DxgkIsTargetNonStandard((const struct _LUID *)(v10 + v9 + 72), *(_DWORD *)(v10 + v9 + 84)) )
      {
        *(_DWORD *)(*((_QWORD *)this + 8) + v10 + 320) = 0;
      }
      else if ( CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, i) )
      {
        if ( i )
        {
          if ( !v7 )
          {
            return 3221225485LL;
          }
          result = RtlStringCchCopyW(v3, v7, L"+");
          if ( (_DWORD)result == -2147483643 )
          {
            return 3221225507LL;
          }
          if ( (int)result < 0 )
          {
            return result;
          }
          --v7;
          ++v3;
        }
        v11 = *((_QWORD *)this + 8);
        v23 = 0;
        v12 = CCD_TOPOLOGY::_QueryMonitorIdStr(
                (const struct _LUID *)(v10 + v11 + 72),
                *(_DWORD *)(v10 + v11 + 84),
                v3,
                v7,
                &v23);
        v13 = *((_QWORD *)this + 8);
        v6 = v12;
        if ( v12 < 0 )
        {
          WdLogSingleEntry5(
            2LL,
            v12,
            *(unsigned int *)(v13 + v10 + 84),
            v13,
            *(int *)(v13 + v10 + 76),
            *(unsigned int *)(v13 + v10 + 72));
          WdLogGlobalForLineNumber = 3764;
          return v6;
        }
        HIWORD(v14) = HIWORD(v22);
        LOWORD(v14) = v22 + 1;
        v7 -= v23;
        v15 = i + 1;
        *(_DWORD *)(v13 + v10 + 320) = (unsigned __int16)v22;
        v22 = v14;
        v3 += v23;
        while ( v15 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
        {
          if ( CCD_TOPOLOGY::IsSameCloneGroup(this, i, v15, 0) )
          {
            v16 = *((_QWORD *)this + 8);
            v17 = 296LL * v15;
            if ( *(_DWORD *)(v16 + v17 + 72) == *(_DWORD *)(v10 + v16 + 72)
              && *(_DWORD *)(v16 + v17 + 76) == *(_DWORD *)(v10 + v16 + 76)
              && *(_DWORD *)(v16 + v17 + 84) == *(_DWORD *)(v10 + v16 + 84) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3788;
            }
            if ( !v7 )
            {
              return 3221225485LL;
            }
            result = RtlStringCchCopyW(v3, v7, L"*");
            if ( (_DWORD)result == -2147483643 )
            {
              return 3221225507LL;
            }
            if ( (int)result < 0 )
            {
              return result;
            }
            v18 = v7 - 1;
            v19 = CCD_TOPOLOGY::_QueryMonitorIdStr(
                    (const struct _LUID *)(v17 + *((_QWORD *)this + 8) + 72LL),
                    *(_DWORD *)(v17 + *((_QWORD *)this + 8) + 84),
                    v3 + 1,
                    v18,
                    &v23);
            v20 = *((_QWORD *)this + 8);
            v6 = v19;
            if ( v19 < 0 )
            {
              WdLogSingleEntry5(
                2LL,
                v19,
                *(unsigned int *)(v17 + v20 + 84),
                v20,
                *(int *)(v17 + v20 + 76),
                *(unsigned int *)(v17 + v20 + 72));
              WdLogGlobalForLineNumber = 3829;
              return v6;
            }
            HIWORD(v21) = HIWORD(v22);
            v7 = v18 - v23;
            LOWORD(v21) = v22 + 1;
            *(_DWORD *)(v17 + v20 + 320) = (unsigned __int16)v22;
            v22 = v21;
            v3 += v23 + 1;
          }
          ++v15;
        }
      }
    }
  }
  *a2 = 0;
  return 0LL;
}
