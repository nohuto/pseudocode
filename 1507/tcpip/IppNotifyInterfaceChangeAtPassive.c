/*
 * XREFs of IppNotifyInterfaceChangeAtPassive @ 0x1C0089AA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0089C84 (IppNotifyInterfaceChangeToNlClients.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppLogMediaSenseEvent @ 0x1C0156194 (IppLogMediaSenseEvent.c)
 */

void __fastcall IppNotifyInterfaceChangeAtPassive(_QWORD *P)
{
  int **v1; // rsi
  __int64 v3; // r14
  __int64 v4; // r15
  int v5; // r8d
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  int v10; // [rsp+20h] [rbp-60h]
  _BYTE v11[56]; // [rsp+28h] [rbp-58h] BYREF
  int *v12; // [rsp+60h] [rbp-20h] BYREF
  int v13; // [rsp+68h] [rbp-18h] BYREF
  int *v14; // [rsp+70h] [rbp-10h]

  v1 = (int **)P[2];
  v3 = *((_QWORD *)*v1 + 15);
  v10 = **v1;
  v4 = *(_QWORD *)(v3 + 20360);
  if ( !*(_BYTE *)(v3 + 17481) && *((_DWORD *)P + 7) )
    IppLogMediaSenseEvent(v1);
  if ( RoReferenceEx((volatile signed __int32 *)(v3 + 20368)) )
  {
    if ( v5 == 1 )
    {
      if ( RoReferenceEx((volatile signed __int32 *)(v4 + 48)) )
      {
        memset(v11, 0, sizeof(v11));
        v6 = *((_OWORD *)P + 2);
        *(_QWORD *)v11 = *(_QWORD *)v4;
        v7 = P[6];
        *(_WORD *)&v11[8] = 7;
        *(_QWORD *)&v11[16] = &v12;
        v12 = v1[2];
        *(_DWORD *)&v11[12] = *((_DWORD *)P + 6);
        *(_DWORD *)&v11[24] = 8;
        *(_OWORD *)&v11[32] = v6;
        *(_QWORD *)&v11[48] = v7;
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(v4 + 8) + 8LL))(v11);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 48), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v4 + 56), 0, 0);
      }
    }
    if ( RoReferenceEx((volatile signed __int32 *)(v4 + 336)) )
    {
      memset(v11, 0, sizeof(v11));
      v8 = *((_OWORD *)P + 2);
      *(_QWORD *)v11 = *(_QWORD *)v4;
      v9 = P[6];
      strcpy(&v11[8], " ");
      v13 = v10;
      v14 = v1[2];
      *(_QWORD *)&v11[16] = &v13;
      *(_DWORD *)&v11[12] = *((_DWORD *)P + 6);
      *(_DWORD *)&v11[24] = 16;
      *(_OWORD *)&v11[32] = v8;
      *(_QWORD *)&v11[48] = v9;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(v4 + 8) + 8LL))(v11);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 336), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v4 + 344), 0, 0);
    }
    IppDereferenceNsiClientContext(v3);
  }
  if ( !*((_DWORD *)P + 6) )
    IppNotifyInterfaceChangeToNlClients(v1, 0LL);
  IppDereferenceInterface(v1);
  ExFreePoolWithTag(P, 0x676E7049u);
}
