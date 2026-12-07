/*
 * XREFs of NtGdiInvertRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bInPathBracket@DWMSCREENREADMODIFYWRITEASSIST@@QEBAHXZ
 *     ?bReadFromAccumulatedBounds@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?vRestoreAccumBoundsAndEnableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiInvertRgn(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // rax
  _QWORD v12[14]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 **v13[10]; // [rsp+90h] [rbp-68h] BYREF

  v3 = 0;
  v4 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v12, a1);
  if ( v12[0] )
  {
    v13[3] = (__int64 **)v12;
    if ( *(_DWORD *)(v12[0] + 492LL)
      && (*(_DWORD *)(v12[0] + 36LL) & 0x4000) != 0
      && !(unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bInPathBracket((DWMSCREENREADMODIFYWRITEASSIST *)v13) )
    {
      DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(v13);
      if ( (unsigned int)GrepInvertRgn((struct XDCOBJ *)v12, a2) )
      {
        v4 = DWMSCREENREADMODIFYWRITEASSIST::bReadFromAccumulatedBounds((DWMSCREENREADMODIFYWRITEASSIST *)v13);
      }
      DWMSCREENREADMODIFYWRITEASSIST::vRestoreAccumBoundsAndEnableSpriteUpdates((DWMSCREENREADMODIFYWRITEASSIST *)v13);
    }
    v7 = GrepInvertRgn((struct XDCOBJ *)v12, a2);
    if ( v4 )
    {
      v11 = UserReferenceDwmApiPort(v6, v5, v8, v9);
      DwmSyncFlushAndWaitForBatch(v11);
    }
    v3 = v7;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v12);
  return v3;
}
