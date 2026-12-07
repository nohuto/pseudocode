/*
 * XREFs of StorQueryMFNDChildPFQueuesState
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryCCQueuesState
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFQueuesState(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi
  __int16 v4; // bx
  _WORD *v5; // rdi
  _WORD *v7; // r12
  _QWORD *v8; // r14
  unsigned __int16 v9; // r15
  __int16 v10; // ax
  int v11; // esi
  ULONG v12; // eax
  _QWORD *Pool; // rax
  unsigned int v14; // r15d
  int v15; // ecx
  int v16; // edx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // al
  __int64 v21; // r8
  char v23; // [rsp+28h] [rbp-71h]
  int v24; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v25; // [rsp+64h] [rbp-35h]
  ULONG v26; // [rsp+68h] [rbp-31h]
  size_t Size; // [rsp+70h] [rbp-29h]
  _OWORD v28[2]; // [rsp+80h] [rbp-19h] BYREF
  ULONG v29; // [rsp+A8h] [rbp+Fh]
  unsigned int v30; // [rsp+BCh] [rbp+23h]
  char v31; // [rsp+108h] [rbp+6Fh]
  int v33; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  LOBYTE(v4) = 0;
  v5 = *(_WORD **)(a2 + 24);
  v7 = 0LL;
  v8 = 0LL;
  Size = *(unsigned int *)(v3 + 8);
  memset_0(v28, 0, 0x40uLL);
  v9 = 0;
  v24 = 0;
  v31 = 0;
  v25 = 0;
  *a3 = 0LL;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 6224) + 36LL) == 1 )
    {
      if ( *(_DWORD *)(v3 + 16) >= 0x18u )
      {
        v7 = v5 + 4;
        if ( v5[4] == 1 && *((_DWORD *)v5 + 3) >= 0x10u && (v10 = v5[8]) != 0 && v10 != -1 )
        {
          if ( !v5 || Size < 8 )
          {
            v33 = -1073741584;
            goto LABEL_40;
          }
          v31 = 1;
          v33 = StorMFNDAttemptSwitchToAdminPrivilege(a1);
          v11 = v33;
          if ( v33 >= 0 )
          {
            v12 = 4096;
            v26 = 4096;
            while ( v25 < 2 )
            {
              Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v12, 0x464D6152u, *(void **)(a1 + 8));
              v8 = Pool;
              if ( !Pool )
              {
                v33 = -1073741670;
                goto LABEL_40;
              }
              LOBYTE(v30) = 12;
              LODWORD(v28[0]) = v28[0] & 0xFFFFFF00 | 0xD2;
              v29 = v26 >> 2;
              v30 = v30 & 0xFF0000FF | ((unsigned __int16)v5[8] << 8);
              v33 = StorSendMFNDCommand(a1, Pool, 0LL, v26, v28, v23, 1u, 0, 0, 0LL, &v24);
              v11 = v33;
              if ( v33 >= 0 )
              {
                v14 = 24 * (*((unsigned __int16 *)v8 + 2) + *((unsigned __int16 *)v8 + 3)) + 44;
                memset_0(v5, 0, Size);
                *v5 = 1;
                if ( Size >= v14 )
                {
                  v15 = *((unsigned __int16 *)v8 + 2);
                  *v7 = v15;
                  v16 = *((unsigned __int16 *)v8 + 3);
                  v5[5] = v16;
                  *(_QWORD *)(v5 + 6) = v8[1];
                  *(_QWORD *)(v5 + 10) = v8[2];
                  v5[14] = *((_WORD *)v8 + 12);
                  v5[15] = *((_WORD *)v8 + 13);
                  v5[16] = *((_WORD *)v8 + 14);
                  v5[17] = *((_WORD *)v8 + 15);
                  if ( (v8[4] & 1) != 0 )
                  {
                    *((_BYTE *)v5 + 36) |= 1u;
                  }
                  if ( (v8[4] & 2) != 0 )
                  {
                    *((_BYTE *)v5 + 36) |= 2u;
                  }
                  if ( (v8[4] & 4) != 0 )
                  {
                    *((_BYTE *)v5 + 36) |= 4u;
                  }
                  if ( (v8[4] & 8) != 0 )
                  {
                    *((_BYTE *)v5 + 36) |= 8u;
                  }
                  v17 = 0;
                  if ( v16 + v15 )
                  {
                    do
                    {
                      v18 = v17;
                      v19 = 3LL * v17;
                      v5[4 * v19 + 22] = 1;
                      *(_DWORD *)&v5[12 * v17 + 24] = 24;
                      v20 = -(v17++ < (unsigned __int16)v5[4]);
                      LOBYTE(v5[4 * v19 + 26]) = v20 + 2;
                      *(_QWORD *)&v5[4 * v19 + 30] = v8[v18 + 5];
                    }
                    while ( v17 < (unsigned __int16)v5[4] + (unsigned int)(unsigned __int16)v5[5] );
                  }
                  *a3 = v14;
                }
                else
                {
                  v11 = -2147483643;
                  v33 = -2147483643;
                  *a3 = 8LL;
                }
                *((_DWORD *)v5 + 1) = v14;
                v9 = v24;
                goto LABEL_36;
              }
              v9 = v24;
              if ( (v24 & 0x1FE) != 0x184 )
              {
                goto LABEL_36;
              }
              v26 = 8 * (*((unsigned __int16 *)v8 + 2) + *((unsigned __int16 *)v8 + 3)) + 40;
              ExFreePoolWithTag(v8, 'FMaR');
              v12 = v26;
              ++v25;
            }
            v31 = 1;
            if ( !v8 )
            {
              goto LABEL_39;
            }
LABEL_36:
            ExFreePoolWithTag(v8, 'FMaR');
          }
        }
        else
        {
          v11 = -1073741811;
          v33 = -1073741811;
        }
LABEL_39:
        if ( v11 >= 0 )
        {
          goto LABEL_41;
        }
        goto LABEL_40;
      }
      v33 = -1073741585;
    }
    else
    {
      v33 = -1073741436;
    }
  }
  else
  {
    v33 = -1073741637;
  }
LABEL_40:
  StorMapMFNDErrorToNtStatus(v9, &v33);
  v11 = v33;
LABEL_41:
  if ( v31 )
  {
    StorMFNDAttemptSwitchToUserPrivilege(a1);
  }
  v21 = 0LL;
  if ( v11 >= 0 )
  {
    v21 = (__int64)v5;
  }
  if ( v7 )
  {
    v4 = v7[4];
  }
  StorLogMFNDQueryCCQueuesState(a1, v4, v21, v9, v11);
  return (unsigned int)v11;
}
