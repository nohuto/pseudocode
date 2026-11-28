/*
 * XREFs of ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x18046F670
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18046F3C8 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x18046E8A0 (-CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x18046ED1C (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x18046F19C (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::CopyFrom(CQuickLinkInfoPriv *this, const struct CQuickLinkInfoPriv *a2)
{
  int v4; // ebx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rsi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = ReplaceString(*((const unsigned __int16 **)a2 + 1), 255, (unsigned __int16 **)this + 1);
  if ( v4 >= 0 )
  {
    v4 = ReplaceString(*((const unsigned __int16 **)a2 + 2), 255, (unsigned __int16 **)this + 2);
    if ( v4 >= 0 )
    {
      v4 = ReplaceString(*((const unsigned __int16 **)a2 + 6), 255, (unsigned __int16 **)this + 6);
      if ( v4 >= 0 )
      {
        v4 = ReplaceString(*((const unsigned __int16 **)a2 + 4), 1024, (unsigned __int16 **)this + 4);
        if ( v4 >= 0 )
        {
          v4 = ReplaceString(*((const unsigned __int16 **)a2 + 3), 255, (unsigned __int16 **)this + 3);
          if ( v4 >= 0 )
          {
            v4 = ReplaceString(*((const unsigned __int16 **)a2 + 5), 255, (unsigned __int16 **)this + 5);
            if ( v4 >= 0 )
            {
              v4 = ReplaceString(*((const unsigned __int16 **)a2 + 7), 255, (unsigned __int16 **)this + 7);
              if ( v4 >= 0 )
              {
                FreeStringArray(*((_DWORD *)this + 16), *((LPVOID **)this + 9));
                v5 = (void *)*((unsigned int *)a2 + 16);
                if ( (_DWORD)v5 )
                  v4 = CopyStringArray(
                         v5,
                         *((unsigned __int16 ***)a2 + 9),
                         (unsigned __int16 ***)this + 9,
                         (unsigned int *)this + 16);
                if ( v4 >= 0 )
                {
                  FreeStringArray(*((_DWORD *)this + 17), *((LPVOID **)this + 10));
                  v6 = (void *)*((unsigned int *)a2 + 17);
                  if ( (_DWORD)v6 )
                    v4 = CopyStringArray(
                           v6,
                           *((unsigned __int16 ***)a2 + 10),
                           (unsigned __int16 ***)this + 10,
                           (unsigned int *)this + 17);
                  if ( v4 >= 0 )
                  {
                    *((_DWORD *)this + 22) = *((_DWORD *)a2 + 22);
                    v7 = *((_QWORD *)a2 + 12);
                    if ( *((_QWORD *)this + 12) != v7 )
                    {
                      v9 = v7;
                      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
                      v9 = *((_QWORD *)this + 12);
                      *((_QWORD *)this + 12) = v7;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
