/*
 * XREFs of ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1801FE2C4
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z @ 0x1801F3804 (-OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x1801F577C (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801F5A40 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1801F69D0 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x1801F85E4 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

void __fastcall CCDBurn::_SetStatus(CCDBurn *this, __int64 a2, unsigned __int16 a3)
{
  int v4; // eax
  HWND v5; // rcx
  void *v6; // [rsp+20h] [rbp-18h]
  LPCWSTR lpString; // [rsp+50h] [rbp+18h] BYREF

  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         a3,
         (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
         v6,
         &lpString);
  v5 = (HWND)*((_QWORD *)this + 87);
  if ( v4 < 0 )
  {
    SetDlgItemTextW(v5, 14680, &pvParam);
  }
  else
  {
    SetDlgItemTextW(v5, 14680, lpString);
    LocalFree((HLOCAL)lpString);
  }
}
