/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805616E4
 * Callers:
 *     _lambda_ff180b802f4511daa5ced19f8dd195d7_::operator() @ 0x180561948 (_lambda_ff180b802f4511daa5ced19f8dd195d7_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC228 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

__int64 __fastcall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown>>>(
        Microsoft::WRL::Details::WeakReferenceImpl **a1,
        CEdgeUiInput **a2)
{
  volatile int *v3; // rdx
  int v4; // ebx
  CActionCenterExperienceManager *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, (struct IInspectable **)&v7);
  if ( v4 >= 0 )
  {
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2, v3);
      v4 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, CEdgeUiInput **))v7)(
             v7,
             &GUID_00000000_0000_0000_c000_000000000046,
             a2);
    }
    else
    {
      v4 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v7, v3);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a1);
  return (unsigned int)v4;
}
