/*
 * XREFs of Urb_USBPORTStyle_ProcessURB @ 0x140008010
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006D40 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x1400085F0 (Xrb_ProcessURB.c)
 * Callees:
 *     Urb_ValidatePipeHandle @ 0x1400092E0 (Urb_ValidatePipeHandle.c)
 *     UrbHandler_NotSupported @ 0x14001F7D0 (UrbHandler_NotSupported.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Urb_USBPORTStyle_ProcessURB(__int64 a1, _IRP *a2, ULONG_PTR a3)
{
  __int64 v3; // rbp
  _IRP *v4; // r12
  int v7; // r15d
  int v8; // r14d
  __int64 v9; // rdi
  __int16 v10; // ax
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rdi
  _QWORD *v18; // rcx
  _DWORD *v19; // rdi
  char v20; // r12
  KIRQL v21; // dl
  __int64 i; // rax
  __int64 v23; // rax
  bool v24; // zf
  __int64 v25; // rax
  int v26; // eax
  bool v27; // cc
  _QWORD *v29; // rsi
  char v30; // cl
  __int64 v31; // rdx
  unsigned int v32; // ecx
  __int64 **v33; // rax
  __int64 *v34; // rdx
  unsigned int v35; // r8d
  unsigned int v36; // ecx
  unsigned int v37; // eax
  int v38; // r8d
  unsigned int v39; // ecx
  _QWORD *v40; // rax
  __int64 *v41; // rdi

  v3 = *(unsigned __int16 *)(a3 + 2);
  v4 = a2;
  *(_DWORD *)(a3 + 16) &= 0xFF000000;
  *(_DWORD *)(a3 + 4) = 0;
  v7 = 0;
  v8 = 0;
  if ( (unsigned int)v3 > 0x34 )
  {
    v8 = -2147483136;
    v7 = -1073741811;
    goto LABEL_5;
  }
  v9 = 24 * v3;
  v10 = *((_WORD *)&UrbDispatchTable + 12 * v3 + 4);
  if ( v10 && v10 != *(_WORD *)a3 )
  {
    v8 = -2147482880;
    v7 = -1073741811;
    goto LABEL_5;
  }
  v11 = *(_QWORD *)(a3 + 8);
  if ( !v11 )
  {
    v8 = -2147482880;
    v7 = -1073741811;
    goto LABEL_5;
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v11,
          off_14002C8C0);
  if ( *(_BYTE *)(v12 + 412) )
  {
    v8 = -1073713152;
    v7 = -1073741810;
    goto LABEL_5;
  }
  v14 = 0LL;
  v15 = *(_DWORD *)((char *)&UrbDispatchTable + v9 + 16);
  if ( (v15 & 1) != 0 )
  {
    *(_DWORD *)(a3 + 64) = KeGetCurrentProcessorNumberEx(0LL);
    v16 = *(_DWORD *)((char *)&UrbDispatchTable + v9 + 16);
    v17 = (_QWORD *)(a3 + 24);
    if ( (v16 & 4) != 0 )
    {
      v25 = *(_QWORD *)(v12 + 256);
      *(_DWORD *)(a3 + 32) |= 8u;
      *v17 = v25;
    }
    v18 = (_QWORD *)(a3 + 24);
    if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
    {
      if ( (_DWORD)v3 != 8 )
      {
        if ( (_DWORD)v3 != 50 )
          goto LABEL_15;
        v18 = (_QWORD *)(a3 + 24);
      }
      *v17 = *(_QWORD *)(v12 + 256);
    }
LABEL_15:
    if ( *(_QWORD *)(a3 + 56) )
    {
      v17 = v18;
      if ( (_DWORD)v3 != 50 )
      {
        v8 = -2147482880;
        v7 = -1073741811;
        goto LABEL_5;
      }
    }
    if ( (*(_DWORD *)(&UrbDispatchTable + 3 * v3 + 2) & 8) != 0 )
    {
      *(_QWORD *)(a3 + 40) = 0LL;
      *(_QWORD *)(a3 + 48) = 0LL;
      *(_DWORD *)(a3 + 36) = 0;
    }
    v19 = (_DWORD *)*v17;
    if ( v19 && !*((_BYTE *)v19 + 8) )
    {
      if ( *(_BYTE *)(v12 + 417) )
      {
        v20 = 0;
        v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 128));
        for ( i = *(_QWORD *)(v12 + 112); ; i = *(_QWORD *)(v23 + 272) )
        {
          v23 = i - 272;
          if ( v12 == v23 + 160 )
            break;
          if ( v19 == (_DWORD *)(v23 + 16) )
          {
            v20 = 1;
            break;
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 128), v21);
        v24 = v20 == 0;
        v4 = a2;
        if ( !v24 )
        {
LABEL_27:
          v14 = *(_QWORD *)v19;
          if ( v19[4] == 1 )
          {
            v8 = -2147482880;
            v7 = -1073741811;
            goto LABEL_5;
          }
          switch ( (_DWORD)v3 )
          {
            case 9:
              v26 = v19[3];
              if ( v26 != 2 && v26 != 4 )
              {
                v8 = -2147482112;
                v7 = -1073741811;
              }
              v27 = *(_DWORD *)(a3 + 36) <= v19[5];
LABEL_32:
              if ( !v27 )
              {
LABEL_33:
                v8 = -2147482880;
                v7 = -1073741811;
                goto LABEL_5;
              }
              if ( v7 < 0 )
                goto LABEL_5;
              break;
            case 0xA:
              if ( v19[3] != 3 )
              {
                v8 = -2147482112;
                v7 = -1073741811;
                goto LABEL_5;
              }
              break;
            case 0x32:
            case 8:
              v39 = *(_DWORD *)(a3 + 36);
              v7 = -1073741811;
              v8 = -2147482112;
              if ( v19[3] == 1 )
              {
                v7 = 0;
                v8 = 0;
              }
              if ( v39 > v19[5] && (*(_DWORD *)(a3 + 16) & 0x40000000) == 0 )
                goto LABEL_33;
              v27 = v39 <= 0xFFFF;
              goto LABEL_32;
          }
          v32 = *(_DWORD *)(a3 + 36);
          if ( v32 )
          {
            if ( !*(_QWORD *)(a3 + 40) && !*(_QWORD *)(a3 + 48) )
            {
              v8 = -2147482880;
              v7 = -1073741811;
              goto LABEL_5;
            }
          }
          else if ( *(_QWORD *)(a3 + 48) )
          {
            v8 = -2147482880;
            v7 = -1073741811;
            goto LABEL_5;
          }
          if ( v19[3] == 1 && (v32 > v19[5] && (*(_DWORD *)(a3 + 16) & 0x40000000) == 0 || v32 > 0xFFFF) )
          {
            v8 = -2147482880;
            v7 = -1073741811;
            goto LABEL_5;
          }
          v33 = *(__int64 ***)(a3 + 48);
          if ( v33 )
          {
            v34 = *v33;
            if ( *v33 )
            {
              v35 = *((_DWORD *)v33 + 10);
              if ( v32 > v35 )
              {
                if ( ((v35 + *((_DWORD *)v33 + 11)) & 0xFFF) != 0 )
                  goto LABEL_56;
                v36 = v32 - v35;
                while ( 1 )
                {
                  v37 = *((_DWORD *)v34 + 10);
                  v38 = *((_DWORD *)v34 + 11);
                  if ( v36 <= v37 )
                    break;
                  if ( !v38 && (v37 & 0xFFF) == 0 )
                  {
                    v34 = (__int64 *)*v34;
                    v36 -= v37;
                    if ( v34 )
                      continue;
                  }
                  goto LABEL_56;
                }
                if ( v38 )
                {
LABEL_56:
                  if ( *(_BYTE *)(*(_QWORD *)(v12 + 24) + 1017LL) )
                    KeBugCheckEx(0x144u, 0x807uLL, *(_QWORD *)(a3 + 48), a3, 0LL);
                }
              }
            }
          }
LABEL_35:
          *(_DWORD *)(a3 + 4) = 0x40000000;
          return ((unsigned int (__fastcall *)(__int64, _IRP *, ULONG_PTR, __int64))*(&UrbDispatchTable + 3 * v3))(
                   a1,
                   v4,
                   a3,
                   v14);
        }
      }
      else if ( *((_DWORD **)v19 + 4) == v19 )
      {
        goto LABEL_27;
      }
    }
    v29 = (_QWORD *)(v12 + 464);
    v30 = 0;
    v31 = *v29 - 56LL;
    if ( v29 != (_QWORD *)*v29 )
    {
      do
      {
        v40 = *(_QWORD **)(v31 + 56);
        if ( *(_BYTE *)(v31 + 138) )
          v30 = 1;
        v31 = (__int64)(v40 - 7);
      }
      while ( v29 != v40 );
      if ( v30 )
      {
        DbgPrint("Client attempted I/O on stale or invalid pipe handle 0x%p", v19);
        if ( !KdRefreshDebuggerNotPresent() )
          __debugbreak();
      }
    }
    v8 = -2147482112;
    v7 = -1073741811;
    goto LABEL_5;
  }
  if ( (v15 & 0x40) == 0 )
    goto LABEL_35;
  v41 = *(__int64 **)(a3 + 24);
  if ( (unsigned __int8)Urb_ValidatePipeHandle(v12, v41, v13, 0LL) )
  {
    v14 = *v41;
    if ( *((_DWORD *)v41 + 4) != 1 )
      goto LABEL_35;
  }
  else
  {
    v8 = -2147482112;
    v7 = -1073741811;
  }
LABEL_5:
  if ( v4 )
  {
    if ( (_FILE_OBJECT *)a3 == v4->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = v8;
    v4->IoStatus.Information = 0LL;
    v4->IoStatus.Status = v7;
    IofCompleteRequest(v4, 0);
  }
  return (unsigned int)v7;
}
