/*
 * XREFs of ?KeyDown@CVirtualDesktopContainerElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1803A78C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CVirtualDesktopContainerElement::KeyDown(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  char v3; // si
  volatile int *v5; // rdx
  __int64 v6; // rdi
  CMultitaskingViewElementBase *v8; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( a2 == 39 )
  {
    (*(void (__fastcall **)(_QWORD *, CMultitaskingViewElementBase **, _QWORD, __int64, _DWORD))(*a1 + 264LL))(
      a1,
      &v8,
      a1[20],
      4LL,
      0);
LABEL_5:
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD *, CMultitaskingViewElementBase *))(*a1 + 280LL))(a1, v8);
      v3 = 1;
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v8, v5);
    return v3;
  }
  if ( a2 == 37 )
  {
    (*(void (__fastcall **)(_QWORD *, CMultitaskingViewElementBase **, _QWORD, __int64, _DWORD))(*a1 + 264LL))(
      a1,
      &v8,
      a1[20],
      3LL,
      0);
    goto LABEL_5;
  }
  v6 = a1[20];
  if ( v6 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 240LL))(a1[20], a2, a3);
  return v3;
}
