/*
 * XREFs of ?SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z
 * Callers:
 *     ?SetLightweightProperty@UwpWindowWrapperBase@@UEAAJPEBGK@Z
 *     ?SetLightweightProperty@WindowWrapperBase@@UEAAJPEBGK@Z
 *     ?SetRegistration@UwpWindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     ?SetRegistration@WindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 * Callees:
 *     ??$CreateRefCountedObj@ULightweightProperty@LightweightPropertySet@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?IsName@LightweightProperty@LightweightPropertySet@@QEAA_NPEBG@Z
 *     ?MangleAndInitializeName@LightweightProperty@LightweightPropertySet@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LightweightPropertySet::SetProperty(
        LightweightPropertySet *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HWND a4)
{
  unsigned __int64 v5; // r15
  unsigned __int64 i; // rdi
  __int64 *v9; // rax
  HSTRING *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edi
  void *v14; // r8
  __int64 v15; // rdx
  HSTRING *v16; // rcx
  __int64 v18; // rdx
  HSTRING **v19; // rax
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v21; // [rsp+28h] [rbp-30h] BYREF
  char v22; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v5 = a3;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 1) )
    {
      goto LABEL_3;
    }
    if ( LightweightPropertySet::LightweightProperty::IsName(
           (HSTRING *)(*(_QWORD *)(*(_QWORD *)this + 8 * i) + 8LL),
           a2) )
    {
      break;
    }
  }
  _mm_lfence();
  v10 = *(HSTRING **)(*(_QWORD *)this + 8 * i);
  if ( !v10 )
  {
LABEL_3:
    v9 = CreateRefCountedObj<LightweightPropertySet::LightweightProperty,>(&v24);
    v10 = 0LL;
    if ( &v22 != (char *)v9 )
    {
      v10 = (HSTRING *)*v9;
      *v9 = 0LL;
    }
    v11 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( !v10 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        57LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v12 = LightweightPropertySet::LightweightProperty::MangleAndInitializeName(v10 + 1, a2);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        59LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
        (const char *)(unsigned int)v12);
      (*((void (__fastcall **)(HSTRING *))*v10 + 2))(v10);
    }
    else
    {
      v21 = v10;
      (*((void (__fastcall **)(HSTRING *))*v10 + 1))(v10);
      v13 = 0;
      v15 = *((_QWORD *)this + 1);
      if ( v15 == *((_QWORD *)this + 3) )
      {
        v13 = CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>::_EnsureCapacity(
                (__int64)this,
                v15 + 1,
                v14);
      }
      v16 = v10;
      if ( v13 >= 0 )
      {
        v18 = *((_QWORD *)this + 1) + 1LL;
        *((_QWORD *)this + 1) = v18;
        v19 = (HSTRING **)(*(_QWORD *)this - 8LL + 8 * v18);
        v16 = v10;
        if ( v19 )
        {
          *v19 = 0LL;
          if ( v19 != &v21 )
          {
            *v19 = v10;
            v16 = 0LL;
          }
        }
      }
      if ( v16 )
      {
        (*((void (__fastcall **)(HSTRING *))*v16 + 2))(v16);
      }
      if ( v13 >= 0 )
      {
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        60LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
        (const char *)(unsigned int)v13);
      (*((void (__fastcall **)(HSTRING *))*v10 + 2))(v10);
    }
    return (unsigned int)v13;
  }
  (*((void (__fastcall **)(_QWORD))*v10 + 1))(*(_QWORD *)(*(_QWORD *)this + 8 * i));
LABEL_15:
  *((_DWORD *)v10 + 4) = v5;
  if ( a4 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v10[1], 0LL);
    SetPropW(a4, StringRawBuffer, (HANDLE)v5);
  }
  (*((void (__fastcall **)(HSTRING *))*v10 + 2))(v10);
  return 0LL;
}
