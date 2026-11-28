/*
 * XREFs of USBPORT_AxCsqPeekNextIrp @ 0x180032B30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_AxFindIrpCsq @ 0x180033214 (USBPORT_AxFindIrpCsq.c)
 */

__int64 __fastcall USBPORT_AxCsqPeekNextIrp(struct _IO_CSQ *Csq, PIRP Irp, PVOID PeekContext)
{
  char *p_CsqRemoveIrp; // rbx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // r9
  __int64 IrpCsq; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  PIO_CSQ v18; // rbp
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx

  p_CsqRemoveIrp = (char *)&Csq[-14].CsqRemoveIrp;
  v7 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)&Csq[-14].CsqRemoveIrp, (int)Csq[-14].CsqRemoveIrp, 0x4F444648u);
  v8 = *((_QWORD *)p_CsqRemoveIrp + 2);
  v9 = *(_QWORD *)(v8 + 64);
  v10 = v9;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v9 + 40);
    v11 *= 32LL;
    *(_DWORD *)(v11 + v12) = 810580033;
    *(_QWORD *)(v11 + v12 + 8) = Irp;
    *(_QWORD *)(v11 + v12 + 16) = PeekContext;
    *(_QWORD *)(v11 + v12 + 24) = 0LL;
    v9 = *(_QWORD *)(v8 + 64);
    v10 = v9;
  }
  if ( !Irp )
  {
    v13 = *(_QWORD **)&Csq[1].Type;
    goto LABEL_9;
  }
  IrpCsq = USBPORT_AxFindIrpCsq(v8, Irp);
  v9 = *(_QWORD *)(v8 + 64);
  v13 = (_QWORD *)IrpCsq;
  v10 = v9;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
    v16 = *(_QWORD *)(v9 + 40);
    v15 *= 32LL;
    *(_DWORD *)(v15 + v16) = 827357249;
    *(_QWORD *)(v15 + v16 + 8) = Irp;
    *(_QWORD *)(v15 + v16 + 16) = v13;
    *(_QWORD *)(v15 + v16 + 24) = 0LL;
    v9 = *(_QWORD *)(v8 + 64);
    v10 = v9;
  }
  if ( v13 )
  {
    v13 = (_QWORD *)*v13;
LABEL_9:
    if ( v13 )
    {
      v17 = v9;
      v18 = Csq + 1;
      do
      {
        v9 = v17;
        if ( v13 == (_QWORD *)v18 )
          break;
        if ( *(_QWORD *)(v10 + 40) )
        {
          v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
          v20 = *(_QWORD *)(v10 + 40);
          v19 *= 32LL;
          *(_DWORD *)(v19 + v20) = 844134465;
          *(_QWORD *)(v19 + v20 + 8) = Irp;
          *(_QWORD *)(v19 + v20 + 16) = v13;
          *(_QWORD *)(v19 + v20 + 24) = 0LL;
        }
        v9 = *(_QWORD *)(v8 + 64);
        v7 = v13[10];
        v10 = v9;
        if ( *(_QWORD *)(v9 + 40) )
        {
          v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
          v22 = *(_QWORD *)(v9 + 40);
          v21 *= 32LL;
          *(_DWORD *)(v21 + v22) = 860911681;
          *(_QWORD *)(v21 + v22 + 8) = Irp;
          *(_QWORD *)(v21 + v22 + 16) = v13;
          *(_QWORD *)(v21 + v22 + 24) = v7;
          v9 = *(_QWORD *)(v8 + 64);
          v10 = v9;
        }
        if ( !PeekContext )
          break;
        v13 = (_QWORD *)*v13;
        v17 = v9;
      }
      while ( v13 );
    }
  }
  if ( *(_QWORD *)(v9 + 40) )
  {
    v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
    v24 = *(_QWORD *)(v9 + 40);
    v23 *= 32LL;
    *(_DWORD *)(v23 + v24) = 877688897;
    *(_QWORD *)(v23 + v24 + 8) = v7;
    *(_QWORD *)(v23 + v24 + 16) = 0LL;
    *(_QWORD *)(v23 + v24 + 24) = v13;
  }
  return v7;
}
