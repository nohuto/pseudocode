/*
 * XREFs of IopConnectLineBasedInterrupt
 * Callers:
 *     IoConnectInterruptEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoDisconnectInterrupt
 *     IopConnectInterrupt
 *     IopGetInterruptConnectionData
 *     memset_0
 */

NTSTATUS __fastcall IopConnectLineBasedInterrupt(
        struct _DEVICE_OBJECT *a1,
        _QWORD *a2,
        __int64 (__fastcall *a3)(struct _KINTERRUPT *a1, void *a2),
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6)
{
  _DWORD *DeviceNode; // rax
  NTSTATUS result; // eax
  int v8; // ebx
  unsigned int *v9; // rsi
  _QWORD *v10; // rdi
  unsigned int v11; // r12d
  unsigned int v12; // r15d
  unsigned __int8 v13; // r14
  unsigned int v14; // edx
  __int64 v15; // rcx
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // al
  _QWORD *Pool2; // rax
  unsigned int v19; // r13d
  __int64 i; // rsi
  __int64 v21; // rcx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int64 v26; // rdx
  _OWORD *v27; // rcx
  _OWORD *v28; // rax
  __int128 v29; // xmm1
  __int64 v30; // [rsp+50h] [rbp-89h]
  PVOID P[2]; // [rsp+68h] [rbp-71h] BYREF
  int v32; // [rsp+78h] [rbp-61h] BYREF
  char v33[4]; // [rsp+7Ch] [rbp-5Dh] BYREF
  __int128 v34; // [rsp+80h] [rbp-59h]
  __int128 v35; // [rsp+90h] [rbp-49h]
  __int128 v36; // [rsp+A0h] [rbp-39h]
  __int128 v37; // [rsp+B0h] [rbp-29h]
  __int128 v38; // [rsp+C0h] [rbp-19h]
  __int64 v39; // [rsp+D0h] [rbp-9h]

  P[0] = 0LL;
  *a2 = 0LL;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DeviceNode = a1->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 || !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = IopGetInterruptConnectionData(a1, P);
  v8 = result;
  if ( result >= 0 )
  {
    v9 = (unsigned int *)P[0];
    if ( P[0] )
    {
      v10 = 0LL;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      if ( *(_DWORD *)P[0] )
      {
        do
        {
          v15 = 88LL * v14;
          if ( !*(_DWORD *)((char *)P[0] + v15 + 8) )
          {
            v16 = *((_BYTE *)P[0] + v15 + 16);
            ++v12;
            v17 = v13;
            if ( v13 < v16 )
            {
              v17 = v16;
            }
            v13 = v17;
          }
          ++v14;
        }
        while ( v14 < *(_DWORD *)P[0] );
        if ( v12 )
        {
          if ( !a6 )
          {
            goto LABEL_19;
          }
          if ( a6 >= v13 )
          {
            v13 = a6;
LABEL_19:
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v12 + 296, 'nioI');
            v10 = Pool2;
            if ( Pool2 )
            {
              *((_BYTE *)Pool2 + 288) = v13;
              *((_DWORD *)Pool2 + 73) = v12;
              memset_0(v33, 0, 0x5CuLL);
              v19 = 0;
              v32 = 1;
              while ( v19 < *v9 )
              {
                v21 = 22LL * v19;
                if ( !v9[v21 + 2] )
                {
                  v22 = *(_OWORD *)&v9[v21 + 6];
                  v34 = *(_OWORD *)&v9[v21 + 2];
                  v23 = *(_OWORD *)&v9[v21 + 10];
                  v35 = v22;
                  v24 = *(_OWORD *)&v9[v21 + 14];
                  v36 = v23;
                  v25 = *(_OWORD *)&v9[v21 + 18];
                  v37 = v24;
                  v39 = *(_QWORD *)&v9[v21 + 22];
                  v38 = v25;
                  v8 = IopConnectInterrupt(
                         &v10[v11 + 37],
                         (ULONG_PTR)a1,
                         a3,
                         0LL,
                         a4,
                         0,
                         a5,
                         v13,
                         1,
                         v30,
                         (__int64)&v32);
                  if ( v8 < 0 )
                  {
                    goto LABEL_22;
                  }
                  if ( ++v11 >= v12 )
                  {
                    break;
                  }
                }
                ++v19;
              }
              v26 = 2LL;
              v27 = v10;
              v28 = (_OWORD *)(v10[37] + 112LL);
              do
              {
                *v27 = *v28;
                v27[1] = v28[1];
                v27[2] = v28[2];
                v27[3] = v28[3];
                v27[4] = v28[4];
                v27[5] = v28[5];
                v27[6] = v28[6];
                v29 = v28[7];
                v28 += 8;
                v27[7] = v29;
                v27 += 8;
                --v26;
              }
              while ( v26 );
              *v27 = *v28;
              v27[1] = v28[1];
              *a2 = v10;
            }
            else
            {
              v8 = -1073741670;
            }
            goto LABEL_22;
          }
        }
      }
      v8 = -1073741811;
LABEL_22:
      ExFreePoolWithTag(v9, 0);
      if ( v8 < 0 && v10 )
      {
        for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
        {
          IoDisconnectInterrupt((PKINTERRUPT)(v10[i + 37] + 112LL));
        }
        ExFreePoolWithTag(v10, 0);
      }
      return v8;
    }
  }
  return result;
}
