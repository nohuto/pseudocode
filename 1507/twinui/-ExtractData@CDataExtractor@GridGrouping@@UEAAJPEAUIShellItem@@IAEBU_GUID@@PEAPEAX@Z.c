/*
 * XREFs of ?ExtractData@CDataExtractor@GridGrouping@@UEAAJPEAUIShellItem@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802C2C20
 * Callers:
 *     ?_GetDataFromSource@CAlphabeticSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C2E00 (-_GetDataFromSource@CAlphabeticSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAU.c)
 *     ?_GetDataFromSource@CSubGroupDesktopCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3420 (-_GetDataFromSource@CSubGroupDesktopCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@.c)
 *     ?_GetDataFromSource@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C35F0 (-_GetDataFromSource@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CDataExtractor::ExtractData(
        GridGrouping::CDataExtractor *this,
        struct IShellItem *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // r14
  volatile int *v10; // rdx
  int v11; // ebx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&a5, (volatile int *)a2);
  v11 = (***((__int64 (__fastcall ****)(_QWORD, _QWORD, void ***))this + 1))(*((_QWORD *)this + 1), a3, &a5);
  if ( v11 == -2147319765 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&a5, v10);
    v11 = (*(__int64 (__fastcall **)(GridGrouping::CDataExtractor *, struct IShellItem *, _QWORD, void ***))(*(_QWORD *)this + 32LL))(
            this,
            a2,
            a3,
            &a5);
    if ( v11 < 0 )
      goto LABEL_6;
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**((_QWORD **)this + 1) + 8LL))(
            *((_QWORD *)this + 1),
            a3,
            a5);
  }
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*a5)(a5, a4, v5);
LABEL_6:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&a5, v10);
  return (unsigned int)v11;
}
