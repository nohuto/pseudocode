/*
 * XREFs of ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x18045D66C
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18045C9A0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x18045CED0 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SerializeLinkToText @ 0x18040CA98 (SerializeLinkToText.c)
 */

__int64 __fastcall CPublishedItem::_SerializeLink(CPublishedItem *this, struct IShellLinkW *a2)
{
  int v3; // ebx
  __int64 *v4; // rsi
  HLOCAL v5; // rdi
  __int64 v6; // rax
  __int16 SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  __int128 SecuritySet_2; // [rsp+22h] [rbp-26h]
  int v10; // [rsp+32h] [rbp-16h]
  __int16 v11; // [rsp+36h] [rbp-12h]
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF

  v3 = SerializeLinkToText(a2, &hMem);
  if ( v3 >= 0 )
  {
    v4 = (__int64 *)*((_QWORD *)this + 5);
    v5 = hMem;
    SecuritySet_2 = 0uLL;
    v10 = 0;
    v11 = 0;
    SecuritySet = 31;
    v6 = *v4;
    *(_QWORD *)((char *)&SecuritySet_2 + 6) = hMem;
    v3 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int16 *))(v6 + 32))(
           v4,
           L"serializedLink",
           &SecuritySet);
    LocalFree(v5);
  }
  return (unsigned int)v3;
}
