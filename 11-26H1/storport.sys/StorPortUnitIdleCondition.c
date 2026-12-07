/*
 * XREFs of StorPortUnitIdleCondition
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidUnitAdaptiveIdleTimeout
 *     RaMiniportIsFeatureSupported
 */

void __fastcall StorPortUnitIdleCondition(char *CallbackContext, ULONG Component)
{
  __int64 v4; // r8
  __int64 v5; // rdi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  __int64 v8; // r8
  _DWORD *v9; // rax
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // r15
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rax
  __int64 v19; // rbp
  __int64 v20; // rcx
  void (__fastcall *v21)(__int64, __int64, _DWORD *, __int64); // rax
  __int64 v22; // rcx
  _DWORD *v23; // r10
  __int64 v24; // rcx
  _DWORD *v25; // r9
  int v26; // r10d
  __int64 v27; // rcx
  KIRQL v28; // bp
  __int64 v29; // rax
  __int16 v30; // cx
  _DWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  _DWORD *v34; // r10
  __int64 v35; // rcx
  _DWORD *v36; // r10
  __int64 v37; // rcx
  _DWORD *v38; // r10
  __int64 v39; // rcx
  _DWORD *v40; // r10
  __int64 v41; // rcx
  _DWORD *v42; // r9
  __int64 v43; // rcx
  _DWORD *v44; // r9
  __int64 v45; // rcx
  _DWORD *v46; // r9
  __int64 v47; // rcx
  _DWORD *v48; // r9
  __int64 v49; // [rsp+20h] [rbp-C8h]
  __int64 v50; // [rsp+28h] [rbp-C0h]
  __int64 v51; // [rsp+30h] [rbp-B8h]
  __int64 v52; // [rsp+38h] [rbp-B0h]
  __int64 v53; // [rsp+40h] [rbp-A8h]
  _DWORD v54[2]; // [rsp+50h] [rbp-98h] BYREF
  char *v55; // [rsp+58h] [rbp-90h]
  int v56; // [rsp+60h] [rbp-88h]
  char v57; // [rsp+64h] [rbp-84h]
  __int16 v58; // [rsp+65h] [rbp-83h]
  char v59; // [rsp+67h] [rbp-81h]
  _DWORD v60[3]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v61; // [rsp+74h] [rbp-74h]
  __int128 v62; // [rsp+84h] [rbp-64h]
  __int64 v63; // [rsp+94h] [rbp-54h]
  int v64; // [rsp+9Ch] [rbp-4Ch]

  if ( (*((_DWORD *)CallbackContext + 126) & 0x8000) == 0
    || !ExAcquireRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233)) )
  {
    return;
  }
  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    McTemplateK0pquuuq_EtwWriteTransfer(
      *((_QWORD *)CallbackContext + 3),
      &EventUnitIdleConditionStart,
      v4,
      **((_QWORD **)CallbackContext + 234),
      *(_DWORD *)(*((_QWORD *)CallbackContext + 3) + 56LL),
      CallbackContext[104],
      CallbackContext[105],
      CallbackContext[106],
      Component);
  }
  v5 = 256LL;
  *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL) &= ~2u;
  if ( (*(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL) & 0x100) != 0 )
  {
    RaidUnitAdaptiveIdleTimeout((unsigned int *)CallbackContext);
    *(_QWORD *)(*((_QWORD *)CallbackContext + 234) + 64LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( !CallbackContext[759] )
  {
    CallbackContext[759] = 1;
    v6 = *((_QWORD *)CallbackContext + 101);
    if ( (v6 & 3) == 0 )
    {
      do
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)CallbackContext + 101, v6 | 2, v6);
      }
      while ( v7 != v6 && (v6 & 3) == 0 );
    }
    v61 = 0LL;
    v63 = 0LL;
    v62 = 0LL;
    v64 = 0;
    if ( *((_QWORD *)CallbackContext + 4) && RaidIsUnitControlSupported((__int64)CallbackContext, 31) )
    {
      v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*((_QWORD *)CallbackContext + 4) + 24LL));
      *(_DWORD *)(*((_QWORD *)CallbackContext + 4) + 80LL) |= 0x40u;
      v60[0] = 56;
      v60[1] = 56;
      v60[2] = 2;
      if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
      {
        v29 = *((_QWORD *)CallbackContext + 3);
        WORD6(v62) = 1;
        LODWORD(v63) = 4;
        v30 = *(_WORD *)(v29 + 56);
        WORD2(v63) = *((_WORD *)CallbackContext + 52);
        BYTE6(v63) = CallbackContext[106];
        HIWORD(v62) = v30;
      }
      v31 = (_DWORD *)*((_QWORD *)CallbackContext + 3);
      if ( *v31 == 1094997074 )
      {
        v32 = (__int64)(v31 + 94);
      }
      else if ( *v31 == 1314275652 )
      {
        v32 = (__int64)(v31 + 42);
      }
      else
      {
        v32 = 0LL;
      }
      RaCallMiniportUnitControl(v32, 31LL, (__int64)v60);
      KeReleaseSpinLock((PKSPIN_LOCK)(*((_QWORD *)CallbackContext + 4) + 24LL), v28);
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL) & 4) != 0 )
  {
    v9 = (_DWORD *)*((_QWORD *)CallbackContext + 3);
    v10 = 272LL;
    v11 = 280LL;
    v12 = 264LL;
    if ( *v9 == 1094997074 )
    {
      v13 = (__int64)(v9 + 94);
      v14 = (__int64)(v9 + 158);
      v15 = (__int64)(v9 + 160);
      v16 = (__int64)(v9 + 162);
      v17 = (__int64)(v9 + 164);
    }
    else if ( *v9 == 1314275652 )
    {
      v13 = (__int64)(v9 + 42);
      v14 = (__int64)(v9 + 106);
      v15 = (__int64)(v9 + 108);
      v16 = (__int64)(v9 + 110);
      v17 = (__int64)(v9 + 112);
    }
    else
    {
      v13 = 0LL;
      v14 = 256LL;
      v15 = 264LL;
      v16 = 272LL;
      v17 = 280LL;
    }
    if ( **(_DWORD **)(v13 + 232) == 208 )
    {
      if ( (*(_DWORD *)(v13 + 248) & 0x10) == 0 )
      {
        *(_QWORD *)v14 = 0LL;
        *(_QWORD *)v15 = 0LL;
        *(_QWORD *)v16 = 0LL;
        *(_QWORD *)v17 = 0LL;
        *(_DWORD *)(v13 + 252) = 12;
        if ( RaMiniportIsFeatureSupported(v13, 0) )
        {
          *v23 = 13;
        }
        if ( RaMiniportIsFeatureSupported(v22, 1) )
        {
          *v34 = 14;
        }
        if ( RaMiniportIsFeatureSupported(v33, 4) )
        {
          *v36 = 15;
        }
        if ( RaMiniportIsFeatureSupported(v35, 11) )
        {
          *(_DWORD *)(v13 + 288) = 16;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 232) + 184LL) & 0x20000) != 0 )
        {
          *v38 = 17;
        }
        if ( RaMiniportIsFeatureSupported(v37, 14) )
        {
          *v40 = 32;
        }
        if ( (int)RaCallMiniportUnitControl(v39, 0LL, (__int64)v40) < 0 )
        {
          goto LABEL_14;
        }
        *(_DWORD *)(v13 + 248) |= 0x10u;
      }
      if ( *(_BYTE *)(v13 + 262) )
      {
        v18 = (_DWORD *)*((_QWORD *)CallbackContext + 3);
        if ( *v18 == 1094997074 )
        {
          v19 = (__int64)(v18 + 94);
          v5 = (__int64)(v18 + 158);
          v12 = (__int64)(v18 + 160);
          v10 = (__int64)(v18 + 162);
          v11 = (__int64)(v18 + 164);
        }
        else if ( *v18 == 1314275652 )
        {
          v19 = (__int64)(v18 + 42);
          v5 = (__int64)(v18 + 106);
          v12 = (__int64)(v18 + 108);
          v10 = (__int64)(v18 + 110);
          v11 = (__int64)(v18 + 112);
        }
        else
        {
          v19 = 0LL;
        }
        if ( **(_DWORD **)(v19 + 232) == 208 )
        {
          if ( (*(_DWORD *)(v19 + 248) & 0x10) == 0 )
          {
            *(_QWORD *)v5 = 0LL;
            *(_QWORD *)v12 = 0LL;
            *(_QWORD *)v10 = 0LL;
            *(_QWORD *)v11 = 0LL;
            *(_DWORD *)(v19 + 252) = 12;
            if ( RaMiniportIsFeatureSupported(v19, 0) )
            {
              *v25 = 13;
            }
            if ( RaMiniportIsFeatureSupported(v24, v26) )
            {
              *v42 = 14;
            }
            if ( RaMiniportIsFeatureSupported(v41, 4) )
            {
              *v44 = 15;
            }
            if ( RaMiniportIsFeatureSupported(v43, 11) )
            {
              *(_DWORD *)(v19 + 288) = 16;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v19 + 232) + 184LL) & 0x20000) != 0 )
            {
              *v46 = 17;
            }
            if ( RaMiniportIsFeatureSupported(v45, 14) )
            {
              *v48 = 32;
            }
            if ( (int)RaCallMiniportUnitControl(v47, 0LL, (__int64)v48) < 0 )
            {
              goto LABEL_14;
            }
            *(_DWORD *)(v19 + 248) |= 0x10u;
          }
          if ( *(_BYTE *)(v19 + 262) )
          {
            v20 = *((_QWORD *)CallbackContext + 3);
            v58 = 0;
            v59 = 0;
            v54[0] = 1;
            v54[1] = 24;
            v55 = CallbackContext + 96;
            v56 = 0;
            v57 = 0;
            v21 = *(void (__fastcall **)(__int64, __int64, _DWORD *, __int64))(*(_QWORD *)(v20 + 608) + 200LL);
            if ( v21 )
            {
              v21(*(_QWORD *)(v20 + 616) + 16LL, 6LL, v54, v17);
              Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline();
            }
          }
        }
      }
    }
  }
LABEL_14:
  PoFxCompleteIdleCondition(**((POHANDLE **)CallbackContext + 234), Component);
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      v27 = *((_QWORD *)CallbackContext + 3);
      LODWORD(v53) = Component;
      LOBYTE(v52) = CallbackContext[106];
      LOBYTE(v51) = CallbackContext[105];
      LOBYTE(v50) = CallbackContext[104];
      LODWORD(v49) = *(_DWORD *)(v27 + 56);
      McTemplateK0pquuuq_EtwWriteTransfer(
        v27,
        &EventUnitIdleConditionStop,
        v8,
        **((_QWORD **)CallbackContext + 234),
        v49,
        v50,
        v51,
        v52,
        v53);
    }
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233));
}
