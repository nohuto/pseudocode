/*
 * XREFs of IopConnectMessageBasedInterrupt
 * Callers:
 *     IoConnectInterruptEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalGetMessageRoutingInfo
 *     IoDisconnectInterrupt
 *     IopConnectInterrupt
 *     IopGetInterruptConnectionData
 *     memset_0
 */

__int64 __fastcall IopConnectMessageBasedInterrupt(
        int a1,
        struct _DEVICE_OBJECT *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int8 a7)
{
  _DWORD *DeviceNode; // rax
  int MessageRoutingInfo; // ebx
  _DWORD *v13; // rdi
  NTSTATUS InterruptConnectionData; // eax
  unsigned int *v15; // rsi
  char v16; // bl
  int v17; // edx
  unsigned __int8 v18; // r15
  unsigned int i; // r8d
  __int64 k; // rsi
  __int64 v21; // rcx
  _BYTE *Pool2; // rax
  unsigned __int8 v23; // cl
  unsigned int j; // r13d
  __int64 v25; // r12
  unsigned int *v26; // r14
  char v27; // al
  __int128 v28; // xmm1
  int v29; // eax
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  bool v33; // zf
  __int64 v34; // rax
  __int128 v35; // xmm0
  unsigned int v36; // eax
  __int128 v37; // xmm0
  __int64 v38; // rcx
  char v39; // [rsp+38h] [rbp-C8h]
  __int64 v40; // [rsp+48h] [rbp-B8h]
  char v41; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+78h] [rbp-88h]
  struct _DEVICE_OBJECT *v45; // [rsp+80h] [rbp-80h]
  _QWORD *v46; // [rsp+88h] [rbp-78h]
  __int128 v47; // [rsp+90h] [rbp-70h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-60h]
  _OWORD v49[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v50; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v51[5]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v52; // [rsp+128h] [rbp+28h]

  v46 = a3;
  v45 = a2;
  *a3 = 0LL;
  v44 = a4;
  v43 = 0LL;
  P = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  memset(v49, 0, 20);
  memset_0(&v50, 0, 0x60uLL);
  if ( a2 && (DeviceNode = a2->DeviceObjectExtension->DeviceNode) != 0LL && (DeviceNode[99] & 0x20000) == 0 && a4 )
  {
    v13 = 0LL;
    InterruptConnectionData = IopGetInterruptConnectionData(a2, &P);
    v15 = (unsigned int *)P;
    MessageRoutingInfo = InterruptConnectionData;
    if ( InterruptConnectionData >= 0 )
    {
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v41 = 0;
      for ( i = 0; i < *(_DWORD *)P; ++i )
      {
        v21 = 88LL * i;
        if ( (unsigned int)(*(_DWORD *)((char *)P + v21 + 8) - 1) <= 2 )
        {
          ++v17;
          if ( a1 == 5 )
          {
            v16 = 1;
            v41 = 1;
          }
          else if ( a1 == 3 )
          {
            if ( a7 )
            {
              if ( a7 < *((_BYTE *)P + v21 + 16) )
              {
                goto LABEL_11;
              }
              v18 = a7;
            }
            else if ( a6 )
            {
              v23 = *((_BYTE *)P + v21 + 16);
              if ( v23 <= v18 )
              {
                v23 = v18;
              }
              v18 = v23;
            }
            else
            {
              v18 = 0;
            }
          }
        }
      }
      if ( !v17 )
      {
LABEL_11:
        MessageRoutingInfo = -1073741811;
        goto LABEL_12;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(48 * v17 + 8), 'nioI');
      v13 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = v18;
        for ( j = 0; j < *v15; ++j )
        {
          v25 = 22LL * j;
          v26 = &v15[v25 + 2];
          if ( *v26 - 1 <= 2 )
          {
            if ( v16 )
            {
              v27 = 0;
            }
            else if ( v18 )
            {
              v27 = v18;
            }
            else
            {
              v27 = v15[v25 + 4];
            }
            v28 = *((_OWORD *)v26 + 1);
            v39 = v27;
            v29 = v13[1];
            v51[0] = *(_OWORD *)v26;
            v30 = *((_OWORD *)v26 + 2);
            v51[1] = v28;
            v50 = 1;
            v31 = *((_OWORD *)v26 + 3);
            v51[2] = v30;
            v32 = *((_OWORD *)v26 + 4);
            v51[3] = v31;
            *(_QWORD *)&v31 = *((_QWORD *)v26 + 10);
            v51[4] = v32;
            v52 = v31;
            MessageRoutingInfo = IopConnectInterrupt(
                                   &v43,
                                   (ULONG_PTR)v45,
                                   0LL,
                                   v44,
                                   a5,
                                   v29,
                                   a6,
                                   v39,
                                   1,
                                   v40,
                                   (__int64)&v50);
            if ( MessageRoutingInfo < 0 )
            {
              goto LABEL_12;
            }
            v33 = *v26 == 3;
            v34 = (unsigned int)v13[1];
            LODWORD(P) = v13[1];
            if ( v33 )
            {
              v35 = *(_OWORD *)&v15[v25 + 8];
              DWORD2(v47) = v15[v25 + 3];
              v36 = v15[v25 + 20];
              v48 = v35;
              LODWORD(v47) = 0;
              v37 = *(_OWORD *)&v15[v25 + 12];
              LODWORD(v49[0]) = v36;
              *(_OWORD *)((char *)v49 + 4) = v37;
              MessageRoutingInfo = HalGetMessageRoutingInfo((int *)&v47, &v50);
              if ( MessageRoutingInfo < 0 )
              {
                goto LABEL_12;
              }
              v34 = (unsigned int)P;
              v26 = (unsigned int *)v51;
            }
            v16 = v41;
            v38 = 6 * v34;
            *(_QWORD *)&v13[2 * v38 + 2] = *((_QWORD *)v26 + 9);
            v13[2 * v38 + 8] = v26[20];
            *(_QWORD *)&v13[2 * v38 + 4] = *((_QWORD *)v26 + 3);
            *(_QWORD *)&v13[2 * v38 + 6] = v43 + 112;
            v13[2 * v38 + 9] = v26[1];
            LOBYTE(v13[2 * v38 + 10]) = *((_BYTE *)v26 + 8);
            v13[2 * v38 + 11] = v26[4];
            v13[2 * v38 + 12] = v26[3];
            ++v13[1];
          }
        }
        MessageRoutingInfo = 0;
        *v46 = v13;
      }
      else
      {
        MessageRoutingInfo = -1073741670;
      }
    }
LABEL_12:
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
    }
    if ( MessageRoutingInfo < 0 && v13 )
    {
      for ( k = 0LL; (unsigned int)k < v13[1]; k = (unsigned int)(k + 1) )
      {
        IoDisconnectInterrupt(*(PKINTERRUPT *)&v13[12 * k + 6]);
      }
      ExFreePoolWithTag(v13, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)MessageRoutingInfo;
}
