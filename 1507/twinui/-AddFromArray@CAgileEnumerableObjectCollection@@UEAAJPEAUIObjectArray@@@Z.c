/*
 * XREFs of ?AddFromArray@CAgileEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x180268D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAgileEnumerableObjectCollection::AddFromArray(
        CAgileEnumerableObjectCollection *this,
        struct IObjectArray *a2)
{
  unsigned int v4; // edi
  volatile int *v5; // rdx
  int i; // ebx
  volatile int *v7; // rdx
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  CEdgeUiInput *v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  for ( i = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9); i >= 0; ++v4 )
  {
    if ( v4 >= v9 )
      break;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10, v5);
    i = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, CEdgeUiInput **))a2->lpVtbl->GetAt)(
          a2,
          v4,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v10);
    if ( i >= 0 )
      i = (*(__int64 (__fastcall **)(CAgileEnumerableObjectCollection *, CEdgeUiInput *))(*(_QWORD *)this + 40LL))(
            this,
            v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10, v7);
  }
  return (unsigned int)i;
}
