/*
 * XREFs of USBPORT_AxCsqRemoveIrp @ 0x180032D40
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_AssertListEntryLog @ 0x180022FC0 (USBPORT_AssertListEntryLog.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 *     USBPORT_AxFindIrpCsq @ 0x180033214 (USBPORT_AxFindIrpCsq.c)
 */

void __fastcall USBPORT_AxCsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 IrpCsq; // rbx
  __int64 v10; // rax
  signed __int32 v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _QWORD **v27; // r8
  _QWORD *v28; // rax
  _QWORD *v29; // r10
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rax
  ULONG_PTR v33; // r8
  __int64 v34; // rax
  signed __int32 v35; // ecx
  unsigned int v36; // edx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rax
  _QWORD *v43; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  _QWORD *v50; // rbx
  void (__fastcall *v51)(_IO_CSQ *, unsigned __int8 *); // rcx
  __int64 v52; // rcx
  __int64 v53; // rax

  v2 = Csq - 880;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v5 = *((_QWORD *)v2 + 2);
  v6 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 810711105;
    *(_QWORD *)(v7 + v8 + 8) = Irp;
    *(_QWORD *)(v7 + v8 + 16) = 0LL;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  IrpCsq = USBPORT_AxFindIrpCsq(*((_QWORD *)v2 + 2), Irp);
  v10 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
    v12 = *(_DWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v10 + 40);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 827488321;
    *(_QWORD *)(v14 + v13 + 8) = Irp;
    *(_QWORD *)(v14 + v13 + 16) = 0LL;
    *(_QWORD *)(v14 + v13 + 24) = IrpCsq;
  }
  USBPORT_AssertSig(IrpCsq, *(_DWORD *)(IrpCsq + 64), 0x58726261u);
  v15 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
    v17 = *(_QWORD *)(v15 + 40);
    v16 *= 32LL;
    *(_DWORD *)(v16 + v17) = 844265537;
    *(_QWORD *)(v16 + v17 + 8) = Irp;
    *(_QWORD *)(v16 + v17 + 16) = 0LL;
    *(_QWORD *)(v16 + v17 + 24) = IrpCsq;
  }
  USBPORT_AssertListEntryLog(v5, IrpCsq);
  v18 = *(_QWORD *)IrpCsq;
  if ( *(_QWORD *)(*(_QWORD *)IrpCsq + 8LL) != IrpCsq )
    goto LABEL_38;
  v19 = *(_QWORD **)(IrpCsq + 8);
  if ( *v19 != IrpCsq )
    goto LABEL_38;
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  *(_QWORD *)IrpCsq = 0LL;
  *(_QWORD *)(IrpCsq + 8) = 0LL;
  *(_DWORD *)(IrpCsq + 168) = 0;
  if ( USBPORT_IsLinked((_QWORD *)(IrpCsq + 16)) )
  {
    v21 = *(_QWORD *)(v5 + 64);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32);
      v23 = *(_QWORD *)(v21 + 40);
      v22 *= 32LL;
      *(_DWORD *)(v22 + v23) = 861042753;
      *(_QWORD *)(v22 + v23 + 8) = Irp;
      *(_QWORD *)(v22 + v23 + 16) = 0LL;
      *(_QWORD *)(v22 + v23 + 24) = IrpCsq;
    }
    USBPORT_AssertListEntryLog(v5, v20);
    v25 = *v24;
    if ( *(_QWORD **)(*v24 + 8LL) != v24 )
      goto LABEL_38;
    v26 = (_QWORD *)v24[1];
    if ( (_QWORD *)*v26 != v24 )
      goto LABEL_38;
    *v26 = v25;
    v27 = (_QWORD **)(IrpCsq + 152);
    *(_QWORD *)(v25 + 8) = v26;
    while ( 1 )
    {
      v24[1] = 0LL;
      *v24 = 0LL;
      v24 = *v27;
      if ( *v27 == v27 )
        break;
      if ( (_QWORD **)v24[1] != v27 )
        goto LABEL_38;
      v28 = (_QWORD *)*v24;
      if ( *(_QWORD **)(*v24 + 8LL) != v24 )
        goto LABEL_38;
      *v27 = v28;
      v29 = v24 - 41;
      v28[1] = v27;
      v30 = *(_QWORD *)(v5 + 64);
      if ( *(_QWORD *)(v30 + 40) )
      {
        v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
        v32 = *(_QWORD *)(v30 + 40);
        v31 *= 32LL;
        *(_DWORD *)(v31 + v32) = 877819969;
        *(_QWORD *)(v31 + v32 + 8) = v29;
        *(_QWORD *)(v31 + v32 + 16) = 0LL;
        *(_QWORD *)(v31 + v32 + 24) = IrpCsq;
      }
      v29[43] = 0LL;
    }
    v33 = USBPORT_EndpointFromHandle(*(_QWORD *)(IrpCsq + 120));
    v34 = *(_QWORD *)(v5 + 64);
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 24), 0xFFFFFFFF);
      v36 = *(_DWORD *)(v34 + 32);
      v37 = *(_QWORD *)(v34 + 40);
      v38 = 32LL * ((v35 - 1) & v36);
      *(_DWORD *)(v38 + v37) = 894597185;
      *(_QWORD *)(v38 + v37 + 8) = v33;
      *(_QWORD *)(v38 + v37 + 16) = 0LL;
      *(_QWORD *)(v38 + v37 + 24) = IrpCsq;
    }
    *(_QWORD *)(v33 + 56) = 0LL;
    goto LABEL_33;
  }
  if ( USBPORT_IsLinked((_QWORD *)(IrpCsq + 32)) )
  {
    v40 = *(_QWORD *)(v5 + 64);
    if ( *(_QWORD *)(v40 + 40) )
    {
      v41 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32);
      v42 = *(_QWORD *)(v40 + 40);
      v41 *= 32LL;
      *(_DWORD *)(v41 + v42) = 911374401;
      *(_QWORD *)(v41 + v42 + 8) = Irp;
      *(_QWORD *)(v41 + v42 + 16) = 0LL;
      *(_QWORD *)(v41 + v42 + 24) = IrpCsq;
    }
    USBPORT_AssertListEntryLog(v5, v39);
    v44 = *v43;
    if ( *(_QWORD **)(*v43 + 8LL) != v43 )
      goto LABEL_38;
    v45 = (_QWORD *)v43[1];
    if ( (_QWORD *)*v45 != v43 )
      goto LABEL_38;
    *v45 = v44;
    *(_QWORD *)(v44 + 8) = v45;
    *v43 = 0LL;
    v43[1] = 0LL;
    goto LABEL_33;
  }
  v46 = *(_QWORD *)(v5 + 64);
  v47 = *(_QWORD *)(v46 + 40);
  if ( !*(_DWORD *)(IrpCsq + 172) )
  {
    if ( v47 )
    {
      v48 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32);
      v49 = *(_QWORD *)(v46 + 40);
      v48 *= 32LL;
      *(_DWORD *)(v48 + v49) = 928151617;
      *(_QWORD *)(v48 + v49 + 8) = Irp;
      *(_QWORD *)(v48 + v49 + 16) = 0LL;
      *(_QWORD *)(v48 + v49 + 24) = IrpCsq;
    }
LABEL_33:
    v50 = (_QWORD *)(IrpCsq + 48);
    v51 = (void (__fastcall *)(_IO_CSQ *, unsigned __int8 *))*((_QWORD *)Csq + 460);
    if ( *(char **)v51 == Csq + 3672 )
    {
      *v50 = Csq + 3672;
      v50[1] = v51;
      *(_QWORD *)v51 = v50;
      *((_QWORD *)Csq + 460) = v50;
      return;
    }
LABEL_38:
    __fastfail(3u);
  }
  if ( v47 )
  {
    v52 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32);
    v53 = *(_QWORD *)(v46 + 40);
    v52 *= 32LL;
    *(_DWORD *)(v52 + v53) = 944928833;
    *(_QWORD *)(v52 + v53 + 8) = Irp;
    *(_QWORD *)(v52 + v53 + 16) = 0LL;
    *(_QWORD *)(v52 + v53 + 24) = IrpCsq;
  }
}
