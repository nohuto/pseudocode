/*
 * XREFs of USBPORT_AxCsqInsertIrpEx @ 0x180001010
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iAbortEndpoint @ 0x1800012CC (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_AxCsqInsertIrpEx(struct _IO_CSQ *Csq, PIRP Irp, char *InsertContext)
{
  void (__fastcall **p_CsqRemoveIrp)(_IO_CSQ *, _IRP *); // rsi
  unsigned int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  char **v19; // rcx

  p_CsqRemoveIrp = &Csq[-14].CsqRemoveIrp;
  USBPORT_AssertSig((ULONG_PTR)&Csq[-14].CsqRemoveIrp);
  v6 = 0;
  v7 = *((_QWORD *)p_CsqRemoveIrp[2] + 8);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v9 = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + v9) = 810121281;
    *(_QWORD *)(v8 + v9 + 8) = Irp;
    *(_QWORD *)(v8 + v9 + 16) = InsertContext;
    *(_QWORD *)(v8 + v9 + 24) = 0LL;
  }
  USBPORT_AssertSig((ULONG_PTR)InsertContext);
  v10 = (unsigned __int8)USBPORT_Core_iAbortEndpoint(p_CsqRemoveIrp[2], InsertContext);
  v11 = *((_QWORD *)p_CsqRemoveIrp[2] + 8);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
    v13 = *(_DWORD *)(v11 + 32);
    v14 = *(_QWORD *)(v11 + 40);
    v15 = 32LL * ((v12 - 1) & v13);
    *(_DWORD *)(v15 + v14) = 826898497;
    *(_QWORD *)(v15 + v14 + 8) = Irp;
    *(_QWORD *)(v15 + v14 + 16) = InsertContext;
    *(_QWORD *)(v15 + v14 + 24) = v10;
  }
  if ( (_BYTE)v10 )
  {
    v16 = *((_QWORD *)p_CsqRemoveIrp[2] + 8);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32);
      v18 = *(_QWORD *)(v16 + 40);
      v17 *= 32LL;
      *(_DWORD *)(v17 + v18) = 843675713;
      *(_QWORD *)(v17 + v18 + 8) = Irp;
      *(_QWORD *)(v17 + v18 + 16) = InsertContext;
      *(_QWORD *)(v17 + v18 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)InsertContext);
    v19 = (char **)p_CsqRemoveIrp[119];
    if ( *v19 != (char *)(p_CsqRemoveIrp + 118) )
      __fastfail(3u);
    *(_QWORD *)InsertContext = p_CsqRemoveIrp + 118;
    *((_QWORD *)InsertContext + 1) = v19;
    *v19 = InsertContext;
    p_CsqRemoveIrp[119] = (void (__fastcall *)(_IO_CSQ *, _IRP *))InsertContext;
    *((_DWORD *)InsertContext + 42) = 1;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v6;
}
