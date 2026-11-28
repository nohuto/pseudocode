/*
 * XREFs of Xrb_BulkInterruptIsochCompletion @ 0x140005F30
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UrbComplete @ 0x1400064E0 (Etw_UrbComplete.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Xrb_BulkInterruptIsochCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  int v3; // esi
  __int64 v6; // rax
  char *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r14
  int v10; // eax
  __int64 v12; // rax
  bool v13; // zf
  unsigned int i; // edx
  __int64 v15; // rax

  v3 = *((_DWORD *)Context + 1);
  switch ( *((_WORD *)Context + 1) )
  {
    case '9':
    case ':':
      v6 = 52LL;
      break;
    default:
      v6 = 36LL;
      break;
  }
  v7 = &Context[v6];
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *((_QWORD *)Context + 1),
         off_14002C8C0);
  if ( v3 != 0x40000000 )
  {
    v9 = v8;
    *(_QWORD *)(v8 + 424) = MEMORY[0xFFFFF78000000014];
    if ( v3 < 0 )
    {
      ++*(_DWORD *)(v8 + 420);
      if ( _InterlockedExchange((volatile __int32 *)(v8 + 396), 0) == 1 )
      {
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v8 + 32),
                off_14002C8C0);
        (*(void (__fastcall **)(_QWORD, _QWORD))(v12 + 448))(*(_QWORD *)(v12 + 432), *(_QWORD *)(v9 + 40));
      }
    }
    else if ( v3 == 1 )
    {
LABEL_6:
      v10 = 0;
LABEL_7:
      Irp->IoStatus.Status = v10;
      goto LABEL_8;
    }
    if ( v3 > -1073738240 )
    {
      switch ( v3 )
      {
        case -1073737728:
          v10 = -1073741670;
          goto LABEL_7;
        case -1073713152:
          v10 = -1073741810;
          goto LABEL_7;
        case -1073676288:
          v10 = -1073741536;
          goto LABEL_7;
        case 0:
          goto LABEL_6;
      }
    }
    else
    {
      if ( v3 == -1073738240 )
      {
        v10 = -1073741637;
        goto LABEL_7;
      }
      if ( v3 == -2147483136 || v3 == -2147482880 || v3 == -2147482112 || v3 == -1073739264 )
      {
        v10 = -1073741811;
        goto LABEL_7;
      }
    }
    v10 = -1073741823;
    goto LABEL_7;
  }
  ++*(_DWORD *)(v8 + 420);
  *(_DWORD *)v7 = 0;
  if ( *(_BYTE *)(v8 + 412) )
  {
    *((_DWORD *)Context + 1) = -1073713152;
    Irp->IoStatus.Status = -1073741810;
  }
  else
  {
    v13 = *((_WORD *)Context + 1) == 10;
    *((_DWORD *)Context + 1) = -1073676288;
    if ( v13 )
    {
      for ( i = 0; i < *((_DWORD *)Context + 33); *(_DWORD *)&Context[12 * v15 + 148] = -1 )
        v15 = i++;
      *((_DWORD *)Context + 34) = 0;
    }
  }
LABEL_8:
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  switch ( *((_WORD *)Context + 1) )
  {
    case '9':
    case ':':
      break;
    default:
      if ( (*((_DWORD *)Context + 4) & 0x20000000) != 0 )
      {
        MmUnlockPages(*((PMDL *)Context + 6));
        IoFreeMdl(*((PMDL *)Context + 6));
        *((_DWORD *)Context + 4) &= ~0x20000000u;
        *((_QWORD *)Context + 6) = 0LL;
      }
      break;
  }
  *((_DWORD *)Context - 17) = -1412628480;
  Etw_UrbComplete(Irp, Context);
  return 0LL;
}
