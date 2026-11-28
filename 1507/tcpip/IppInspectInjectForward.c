/*
 * XREFs of IppInspectInjectForward @ 0x1C0159F10
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1C013AA78 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppForwardPacketsPostInspection @ 0x1C0159A6C (IppForwardPacketsPostInspection.c)
 *     IppGetForwardInjectionParameters @ 0x1C0159C54 (IppGetForwardInjectionParameters.c)
 */

void __fastcall IppInspectInjectForward(int a1, int a2, unsigned int a3, char a4, __int64 a5)
{
  int *v5; // r13
  char v8; // r12
  void *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  int ForwardInjectionParameters; // eax
  PVOID v13; // r14
  __int64 v14; // r15
  __int64 v15; // rsi
  int v16; // eax
  __int64 *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rsi
  PVOID v21; // rdx
  _DWORD *v22; // r8
  __int64 v23; // rax
  char *v24; // rdx
  char *v25; // rdx
  _DWORD v26[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  _DWORD *v28; // [rsp+60h] [rbp-20h] BYREF
  PVOID v29; // [rsp+68h] [rbp-18h] BYREF
  PVOID Context[2]; // [rsp+70h] [rbp-10h] BYREF

  v26[0] = 0;
  v5 = &Ipv4Global;
  v27 = 0LL;
  Context[0] = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v26[1] = 0;
  v8 = *(_DWORD *)(*((_QWORD *)qword_1C01C6F58 + HIDWORD(KeGetPcr()[1].LockArray)) + 20996LL) != 0;
  if ( a1 )
    v5 = &Ipv6Global;
  v9 = (void *)FsbAllocate(*((_QWORD *)v5 + 2260));
  v10 = (__int64)v9;
  if ( !v9 )
  {
    v11 = a5;
    *(_DWORD *)(a5 + 140) = -1073741670;
    goto LABEL_21;
  }
  memset(v9, 0, 0x148uLL);
  *(_BYTE *)(v10 + 177) |= 1u;
  v11 = a5;
  ForwardInjectionParameters = IppGetForwardInjectionParameters(
                                 (__int64)v5,
                                 *(_QWORD *)(a5 + 8),
                                 a2,
                                 a3,
                                 v8,
                                 &v27,
                                 Context,
                                 &v29,
                                 &v28);
  v13 = v29;
  v14 = v27;
  *(_DWORD *)(a5 + 140) = ForwardInjectionParameters;
  if ( ForwardInjectionParameters >= 0 )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    *(_BYTE *)(v10 + 176) |= 0x40u;
    *(_QWORD *)(v10 + 8) = a5;
    *(_QWORD *)(v10 + 216) = v13;
    *(_QWORD *)(v10 + 192) = v14;
    v15 = *(_QWORD *)(a5 + 8);
    v26[0] |= 0x20u;
    if ( !v15 )
    {
LABEL_9:
      *(_QWORD *)(a5 + 8) = v15;
      v19 = (*((__int64 (__fastcall **)(_QWORD))v5 + 22))(*(_QWORD *)(v10 + 240));
      *(_BYTE *)(v10 + 176) |= 0x80u;
      v20 = (__int64)v28;
      v21 = Context[0];
      v22 = v28;
      *(_DWORD *)(v10 + 248) = v19;
      *(_QWORD *)(v10 + 208) = v22;
      *(_BYTE *)(v10 + 177) ^= (*(_BYTE *)(v10 + 177) ^ (32 * (a4 == 0))) & 0x20;
      if ( IppForwardPacketsPostInspection((__int64)v5, (__int64)v21, v22, v10) )
      {
        if ( v8 )
        {
          LODWORD(v23) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v5 == &Ipv4Global )
            v24 = (char *)ForwardInjectionPerProcessorState + 80;
          else
            v24 = (char *)ForwardInjectionPerProcessorState + 96;
          v14 = v27;
          v25 = &v24[112 * v23];
          **((_QWORD **)v25 + 1) = v10;
          *((_QWORD *)v25 + 1) = v10;
        }
        else
        {
          IppFragmentPackets((__int64)v5, (_QWORD *)v10);
        }
        v20 = 0LL;
        v13 = 0LL;
        v11 = 0LL;
        v10 = 0LL;
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741670;
      }
      goto LABEL_13;
    }
    while ( 1 )
    {
      v16 = (*((__int64 (__fastcall **)(__int64, _DWORD *))v5 + 12))(v10, v26);
      *(_DWORD *)(a5 + 140) = v16;
      if ( v16 < 0 )
        break;
      v17 = *(__int64 **)(a5 + 8);
      v18 = *v17;
      *(_QWORD *)(a5 + 8) = *v17;
      if ( !v18 )
        goto LABEL_9;
    }
    *(_QWORD *)(a5 + 8) = v15;
  }
  v20 = (__int64)v28;
LABEL_13:
  if ( v20 )
    IppDereferenceNeighbor(v20);
  if ( v13 )
    IppDereferenceSubInterface(v13);
  if ( Context[0] )
    IppDereferenceInterface(Context[0]);
  if ( v14 )
    IppDereferenceCompartment(v14);
LABEL_21:
  if ( v11 )
    NetioDereferenceNetBufferList(v11, 0LL);
  if ( v10 )
    FsbFree(v10);
}
