/*
 * XREFs of ?Unload@CPreviewHost@@UEAAJXZ @ 0x1804A41D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1801DC7EC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18022D5D4 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 */

__int64 __fastcall CPreviewHost::Unload(CPreviewHost *this)
{
  CRichPreviewThreadData **v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rcx
  HWND v4; // rcx

  v1 = (CRichPreviewThreadData **)((char *)this + 48);
  *((_DWORD *)this + 11) = *((_DWORD *)this + 10);
  v2 = 0;
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    v4 = *(HWND *)(v3 + 32);
    if ( v4 )
      ShowWindow(v4, 0);
    v2 = CRichPreviewThreadData::_PostMessageToBGThread(*v1, 0x404u, 0LL, 0LL);
    SafeRelease<CRichPreviewThreadData>(v1);
  }
  return v2;
}
