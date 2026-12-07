/*
 * XREFs of ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     GreExtTextOutW
 *     GreGetTextCharsetInfo
 *     GreGetTextExtentW
 *     GreGetTextMetricsW
 *     NtGdiExtEscape
 *     NtGdiExtTextOutW
 *     NtGdiFontIsLinked
 *     NtGdiGetCharABCWidthsW
 *     NtGdiGetCharacterPlacementW
 *     NtGdiGetCharWidthInfo
 *     NtGdiGetCharWidthW
 *     NtGdiGetEmbUFI
 *     NtGdiGetETM
 *     NtGdiGetFontData
 *     NtGdiGetFontUnicodeRanges
 *     NtGdiGetGlyphIndicesWInternal
 *     NtGdiGetGlyphOutline
 *     NtGdiGetKerningPairs
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetOutlineTextMetricsInternalW
 *     NtGdiGetRealizationInfo
 *     NtGdiGetStringBitmapW
 *     NtGdiGetTextCharsetInfo
 *     NtGdiGetTextExtent
 *     NtGdiGetTextExtentExW
 *     NtGdiGetTextMetricsW
 *     NtGdiGetUFI
 *     NtGdiGetWidthTable
 *     NtGdiPolyTextOutW
 *     NtGdiQueryFontAssocInfo
 *     NtGdiStartDoc
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepReleasePushLockCommon@$0A@$0A@P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$PushLockSharedObj@$0A@$0A@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?vGuard@CAutoTGO@@QEAAXPEAXP6AX0@Z@Z
 *     Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline
 */

EUDCCountRegion *__fastcall EUDCCountRegion::EUDCCountRegion(EUDCCountRegion *this, struct Gre::Font::GLOBALS *a2)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  struct W32_PUSH_LOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = a2;
  *((_BYTE *)this + 48) = 1;
  if ( (unsigned int)Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline() )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    v6 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        LOBYTE(v5) = *(_BYTE *)(CurrentProcessWin32Process + 296);
        if ( (_BYTE)v5 )
        {
          if ( UmfdHostLifeTimeManager::EnsureUmfdHost(v5, v4) )
          {
            *(_BYTE *)(v6 + 296) = 0;
          }
          else
          {
            *((_BYTE *)this + 48) = 0;
          }
        }
      }
    }
  }
  PushLockSharedObj<0,0>::PushLockSharedObj<0,0>(&v9, *((_QWORD *)this + 5));
  GreAcquirePushLockShared2<16,0>(*((_QWORD *)this + 5));
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 5) + 8636LL));
  GreReleasePushLockShared2<16,0>(*((_QWORD *)this + 5));
  CAutoTGO::vGuard(this, 0LL, EUDCCountRegion::EUDCCountRegion_::_2_::_lambda_1_::_lambda_invoker_cdecl_);
  GrepReleasePushLockCommon<0,0,void (*)(W32_PUSH_LOCK *,unsigned long)>(v7, v9);
  return this;
}
