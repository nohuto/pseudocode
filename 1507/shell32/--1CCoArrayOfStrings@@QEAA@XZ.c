/*
 * XREFs of ??1CCoArrayOfStrings@@QEAA@XZ @ 0x1800BB108
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800721C8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x180219470 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoArrayOfStrings::~CCoArrayOfStrings(CCoArrayOfStrings *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
    *(_QWORD *)(*(_QWORD *)this + 8 * i) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)this);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll(this);
}
