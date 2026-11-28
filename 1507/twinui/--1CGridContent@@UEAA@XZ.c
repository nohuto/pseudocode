/*
 * XREFs of ??1CGridContent@@UEAA@XZ @ 0x18011ECBC
 * Callers:
 *     ??_GCGridContent@@UEAAPEAXI@Z @ 0x18011ED60 (--_GCGridContent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131B10 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGridContent::~CGridContent(CGridContent *this)
{
  CScaledBehavior *v1; // rdi
  __int64 (__fastcall *v3)(CScaledBehavior *); // rsi
  unsigned int i; // ecx
  _DWORD *v5; // rax
  __int64 j; // rcx
  __int64 v7; // rax

  v1 = (CScaledBehavior *)*((_QWORD *)this + 31);
  if ( v1 )
  {
    *((_QWORD *)this + 31) = 0LL;
    v3 = *(__int64 (__fastcall **)(CScaledBehavior *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      v3(v1);
  }
  if ( *((_QWORD *)this + 29) )
  {
    for ( i = 0; i < *((_DWORD *)this + 55); ++i )
    {
      v5 = (_DWORD *)(*((_QWORD *)this + 29) + 16LL * i);
      if ( *v5 == 1 )
      {
        *v5 = 2;
        ++*((_DWORD *)this + 56);
        --*((_DWORD *)this + 54);
      }
    }
    LocalFree(*((HLOCAL *)this + 29));
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_DWORD *)this + 54) = 0;
  if ( *((_QWORD *)this + 26) )
  {
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 49); j = (unsigned int)(j + 1) )
    {
      v7 = *((_QWORD *)this + 26);
      if ( *(_DWORD *)(v7 + 24 * j) == 1 )
      {
        *(_DWORD *)(v7 + 24 * j) = 2;
        ++*((_DWORD *)this + 50);
        --*((_DWORD *)this + 48);
      }
    }
    LocalFree(*((HLOCAL *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
  }
  *((_DWORD *)this + 48) = 0;
  DirectUI::Element::~Element(this);
}
