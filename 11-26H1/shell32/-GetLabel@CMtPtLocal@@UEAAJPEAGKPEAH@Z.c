/*
 * XREFs of ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x180085950
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x180084AAC (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1800D63D8 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetLabel(CMtPtLocal *this, unsigned __int16 *a2, __int64 a3, int *a4)
{
  unsigned __int64 v5; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  unsigned __int16 *v12; // r8
  _BYTE v13[16]; // [rsp+30h] [rbp-48h] BYREF

  v5 = (unsigned int)a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_MountPoint_GetLabel_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  if ( (unsigned int)CMountPoint::_GetLabelFromReg(this, a2, v5) )
    goto LABEL_4;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    v12 = *(unsigned __int16 **)(*((_QWORD *)this + 72) + 152LL);
    if ( v12 )
    {
      if ( *v12 )
      {
        StringCchCopyW(a2, v5, v12);
        goto LABEL_4;
      }
    }
  }
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)this + 368LL))() )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 576LL))(
           this,
           a2,
           (unsigned int)v5) )
    {
      if ( *a2 )
      {
LABEL_4:
        v10 = 1;
        goto LABEL_5;
      }
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( (unsigned int)CMountPoint::_GetLegacyRegIconLabel(this, a2, v5, 0) )
    goto LABEL_4;
  (*(void (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 616LL))(
    this,
    a2,
    (unsigned int)v5);
  v10 = 0;
LABEL_5:
  *a4 = v10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v8, &Shell32_MountPoint_GetLabel_Stop, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
