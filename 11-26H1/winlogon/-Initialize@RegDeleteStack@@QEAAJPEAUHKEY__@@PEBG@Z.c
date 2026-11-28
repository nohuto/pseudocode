/*
 * XREFs of ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x14005CF98
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14005D624 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1400312A0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14004FAC0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU.c)
 *     ??_U@YAPEAX_K@Z @ 0x140055660 (--_U@YAPEAX_K@Z.c)
 *     ??0RegDeleteStackFrame@@QEAA@XZ @ 0x14005B894 (--0RegDeleteStackFrame@@QEAA@XZ.c)
 */

__int64 __fastcall RegDeleteStack::Initialize(RegDeleteStack *this, HKEY a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdi
  HKEY *v8; // rsi
  RegDeleteStackFrame *v9; // rbp

  if ( !a3 )
    return 87LL;
  if ( *(_QWORD *)this )
    return 1359LL;
  v6 = operator new[](0x2008uLL);
  if ( v6 )
  {
    v7 = 512LL;
    v8 = (HKEY *)(v6 + 1);
    *v6 = 512LL;
    v9 = (RegDeleteStackFrame *)(v6 + 1);
    do
    {
      RegDeleteStackFrame::RegDeleteStackFrame(v9);
      v9 = (RegDeleteStackFrame *)((char *)v9 + 16);
      --v7;
    }
    while ( v7 );
    *(_QWORD *)this = v8;
    if ( v8 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        v8,
        HKEY_LOCAL_MACHINE);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)(*(_QWORD *)this + 8LL),
        a3);
      result = 0LL;
      *((_DWORD *)this + 2) = 0;
      return result;
    }
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
  return 8LL;
}
