/*
 * XREFs of ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 * Callers:
 *     ?SmTrimWsStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@_K@Z
 * Callees:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStTrimWsStore(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // r14
  unsigned int v5; // edi
  unsigned int *v6; // r15
  unsigned int v7; // r13d
  unsigned __int64 v8; // r9
  unsigned int *v9; // r14
  __int64 v10; // r15
  unsigned int v11; // r12d
  const signed __int64 *v12; // r10
  int *v13; // rdx
  int i; // r8d
  unsigned int v15; // r8d
  __int64 v16; // rcx
  unsigned __int64 j; // rax
  int *v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // r15d
  unsigned int v21; // r12d
  __int64 v22; // rcx
  __int64 v24; // rbx
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-B9h]
  __int64 v27; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int *v28; // [rsp+38h] [rbp-A1h]
  __int64 v29; // [rsp+40h] [rbp-99h]
  __int64 v30; // [rsp+48h] [rbp-91h]
  _QWORD *v31; // [rsp+50h] [rbp-89h]
  _OWORD v32[3]; // [rsp+58h] [rbp-81h] BYREF
  _DWORD v33[10]; // [rsp+88h] [rbp-51h] BYREF
  _QWORD v34[8]; // [rsp+B0h] [rbp-29h] BYREF

  v30 = a2;
  v2 = a2;
  memset(v32, 0, sizeof(v32));
  memset_0(v34, 0, sizeof(v34));
  KiStackAttachProcess(*(_KPROCESS **)(a1 + 3056), 0, (__int64)v32);
  v29 = 8LL;
  if ( (*(_BYTE *)(a1 + 2469) & 8) != 0 )
  {
    v5 = 0;
  }
  else
  {
    v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 3040), -1LL);
    v31 = v4;
    if ( v4 == (_QWORD *)-1LL )
    {
      v5 = -1073740682;
    }
    else
    {
      v5 = 0;
      if ( v4 && *v4 && !v2 )
      {
        v29 = (__int64)(v4 + 2);
        v6 = (unsigned int *)(v4 + 1);
      }
      else
      {
        v6 = 0LL;
      }
      v28 = v6;
      v7 = 0;
      StLockAcquireShared((struct _KTHREAD *)(a1 + 2472));
      if ( v6 )
      {
        v9 = v28;
        LODWORD(v10) = 0;
        while ( 1 )
        {
          v11 = *v9;
          LODWORD(v27) = 0;
          if ( v11 <= (unsigned int)v10 )
          {
            break;
          }
          v12 = *(const signed __int64 **)v29;
          v8 = *(_QWORD *)v29 + 4 * ((unsigned __int64)(v11 - 1) >> 5);
          v13 = (int *)(*(_QWORD *)v29 + 4 * ((unsigned __int64)(unsigned int)v10 >> 5));
          for ( i = *v13 | ((1 << (v10 & 0x1F)) - 1); ; i = *v13 )
          {
            v15 = ~i;
            if ( v15 )
            {
              break;
            }
            if ( (unsigned __int64)++v13 > v8 )
            {
              goto LABEL_21;
            }
          }
          _BitScanForward64((unsigned __int64 *)&v16, v15);
          v10 = (unsigned int)v16 + 32 * (unsigned int)(((char *)v13 - (char *)v12) >> 2);
          if ( (unsigned int)v10 > v11 )
          {
            break;
          }
          for ( j = ~(v15 | ((1 << v16) - 1)); ; j = (unsigned int)*v13 )
          {
            if ( (_DWORD)j )
            {
              _BitScanForward64(&j, j);
              goto LABEL_18;
            }
            v18 = v13++;
            if ( (unsigned __int64)v13 > v8 )
            {
              break;
            }
          }
          LODWORD(j) = 32;
          v13 = v18;
LABEL_18:
          v19 = 32 * (((char *)v13 - (char *)v12) >> 2) + j;
          if ( v19 <= v11 )
          {
            v11 = v19;
          }
          if ( v11 == (_DWORD)v10 )
          {
            break;
          }
          for ( ; (unsigned int)v10 < v11; v10 = (unsigned int)(v10 + 1) )
          {
            v25 = *(_QWORD *)(*(_QWORD *)(a1 + 2648) + 8 * v10);
            if ( (v25 & 0x7FFFFFFFFFFF0000LL) != 0 && v25 >= 0 )
            {
              v33[v7] = v10;
              v34[v7] = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(a1, v10, 0, v8, 4u);
              if ( v7 == 7 )
              {
                SMKM_STORE<SM_TRAITS>::SmStTrimWsStoreBatch(a1, (__int64)v33, (__int64)v34, 8u, v26, 0LL);
                v7 = 0;
              }
              else
              {
                ++v7;
              }
            }
          }
        }
LABEL_21:
        v4 = v31;
        v2 = v30;
      }
      v20 = 0;
      v27 = v2;
      v21 = v7;
      if ( *(_DWORD *)(a1 + 2644) )
      {
        while ( 1 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)(a1 + 2648) + 8LL * v20);
          if ( (v22 & 0x7FFFFFFFFFFF0000LL) != 0 && v22 >= 0 && (!v28 || _bittest64(*(const signed __int64 **)v29, v20)) )
          {
            v24 = v7;
            v33[v7++] = v20;
            v34[v24] = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(a1, v20, 0, v8, 4u);
            v2 = v30;
            if ( v21 == 7 )
            {
              SMKM_STORE<SM_TRAITS>::SmStTrimWsStoreBatch(
                a1,
                (__int64)v33,
                (__int64)v34,
                v7,
                v26,
                (_QWORD *)((unsigned __int64)&v27 & -(__int64)(v30 != 0)));
              v7 = 0;
              if ( v2 )
              {
                if ( !v27 )
                {
                  break;
                }
              }
            }
          }
          ++v20;
          v21 = v7;
          if ( v20 >= *(_DWORD *)(a1 + 2644) )
          {
            goto LABEL_25;
          }
        }
      }
      else
      {
LABEL_25:
        if ( v7 )
        {
          SMKM_STORE<SM_TRAITS>::SmStTrimWsStoreBatch(
            a1,
            (__int64)v33,
            (__int64)v34,
            v7,
            v26,
            (_QWORD *)((unsigned __int64)&v27 & -(__int64)(v2 != 0)));
        }
      }
      StLockReleaseShared((unsigned __int64 *)(a1 + 2472));
      _InterlockedExchange64((volatile __int64 *)(a1 + 3040), (__int64)v4);
    }
  }
  KiUnstackDetachProcess((__int64)v32, 0);
  return v5;
}
