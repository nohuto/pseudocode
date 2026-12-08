/*
 * XREFs of ?_ReloadImages@CRatingsControl@@AEAAJXZ
 * Callers:
 *     ?Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 *     ?OnDPIChanged@CRatingsControl@@UEAAJXZ
 *     ?SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ImageList_Destroy
 */

__int64 __fastcall CRatingsControl::_ReloadImages(CRatingsControl *this)
{
  int Mirrored; // ebx
  HWND v3; // rcx
  const wchar_t *v4; // rax
  int v5; // edx
  char *v6; // rcx
  HINSTANCE ShellStyleHInstance; // rax
  HMODULE v8; // r14
  struct _IMAGELIST *ResImage; // rax
  int *v10; // rdx
  struct _IMAGELIST *MirroredResImage; // rax
  struct _IMAGELIST *v12; // rbp
  int v14; // [rsp+60h] [rbp+8h] BYREF

  Mirrored = -2147418113;
  if ( *((_DWORD *)this + 59) <= 1u )
  {
    v3 = (HWND)*((_QWORD *)this + 22);
    v14 = 0;
    SHComputeDPI(v3, &v14, 0LL);
    v4 = L"x";
    v5 = 0;
    do
    {
      if ( v14 < *(_DWORD *)v4 )
      {
        break;
      }
      ++v5;
      v4 += 2;
    }
    while ( v4 != (const wchar_t *)&unk_180675558 );
    v6 = (char *)&unk_180722AE0;
    if ( !*((_DWORD *)this + 61) )
    {
      v6 = (char *)&unk_180722A00;
    }
    *((_QWORD *)this + 18) = &v6[32 * v5];
    ImageList_Destroy(*((HIMAGELIST *)this + 16));
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 17);
    ShellStyleHInstance = GetShellStyleHInstance(0LL);
    v8 = ShellStyleHInstance;
    if ( ShellStyleHInstance )
    {
      ResImage = ImageList_LoadResImage(
                   (__int64)ShellStyleHInstance,
                   *(_DWORD *)(*((_QWORD *)this + 18) + 16LL),
                   **((_DWORD **)this + 18));
      v10 = (int *)*((_QWORD *)this + 18);
      *((_QWORD *)this + 16) = ResImage;
      MirroredResImage = ImageList_LoadMirroredResImage((__int64)v8, v10[4], *v10);
      v12 = MirroredResImage;
      if ( MirroredResImage )
      {
        Mirrored = ImageList_GetMirrored((__int64)MirroredResImage, (__int64)this + 136);
      }
      ImageList_Destroy(v12);
      FreeLibrary(v8);
      if ( Mirrored >= 0 )
      {
        if ( *((_QWORD *)this + 16) && *((_QWORD *)this + 17) )
        {
          return 0;
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)Mirrored;
}
