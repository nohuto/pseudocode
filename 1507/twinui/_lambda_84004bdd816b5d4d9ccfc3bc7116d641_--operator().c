/*
 * XREFs of _lambda_84004bdd816b5d4d9ccfc3bc7116d641_::operator() @ 0x1803993A0
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_84004bdd816b5d4d9ccfc3bc7116d641_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x1803990B0 (--$LambdaEnumWindowsProc@V_lambda_84004bdd816b5d4d9ccfc3bc7116d641_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180399618 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 */

char __fastcall lambda_84004bdd816b5d4d9ccfc3bc7116d641_::operator()(__int64 *a1, HWND a2)
{
  char v2; // bp
  struct ISwitchItemElement *v3; // rbx
  __int64 v5; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rax
  bool v10; // di
  struct ISwitchItemElement *v12; // [rsp+50h] [rbp+8h] BYREF
  HWND v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v13 = a2;
  v2 = 0;
  v3 = 0LL;
  LODWORD(v12) = 0;
  v5 = *a1;
  v12 = 0LL;
  v7 = *(_QWORD *)(v5 + 16);
  v10 = 0;
  if ( v7 )
  {
    v8 = CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v7,
           *(_DWORD *)(v5 + 4),
           (unsigned __int8 *)&v13);
    if ( *(_DWORD *)v8 == 1 )
    {
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v12, (__int64 *)(v8 + 16));
      v2 = 1;
      v3 = v12;
      v9 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                       v12,
                       &v14);
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 152LL))(*v9) )
        v10 = 1;
    }
  }
  if ( (v2 & 1) != 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( v10 )
  {
    if ( !IsWindowVisible(a2)
      || (*(unsigned __int8 (__fastcall **)(__int64, struct ISwitchItemElement *))(*(_QWORD *)a1[1] + 104LL))(a1[1], v3) )
    {
      (*(void (__fastcall **)(__int64, struct ISwitchItemElement *, _QWORD))(*(_QWORD *)a1[1] + 112LL))(
        a1[1],
        v3,
        *(_QWORD *)(a1[1] + 56));
    }
    else
    {
      MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem(
        (MultitaskingViewAnimationCoordinatorBase *)a1[1],
        v3,
        *(struct IDCompBatchAnimationCallback **)(a1[1] + 56));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return 1;
}
