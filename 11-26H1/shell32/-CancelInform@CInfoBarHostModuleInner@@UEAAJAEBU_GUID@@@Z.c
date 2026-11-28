/*
 * XREFs of ?CancelInform@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@@Z @ 0x1801BD0E0
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::CancelInform(CInfoBarHostModuleInner *this, struct _GUID *a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  _DWORD *v6; // rcx
  DirectUI::Element *v7; // r8
  int v8; // ecx
  __int64 v9; // rdi
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  DirectUI::Value *v11; // [rsp+30h] [rbp-38h] BYREF

  v11 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 224, &v11);
  v4 = Children;
  if ( Children )
  {
    v8 = *Children;
    v9 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v8 & 0x10000000) != 0 )
          v6 = (_DWORD *)*((_QWORD *)v4 + 1);
        else
          v6 = v4 + 2;
        v10 = *(_OWORD *)(*(_QWORD *)&v6[2 * v9] + 200LL);
        if ( _(&v10, a2) )
          DirectUI::Element::Destroy(v7, 1);
        v8 = *v4;
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < (*v4 & 0xFFFFFFFu) );
    }
    DirectUI::Value::Release(v11);
  }
  return 0LL;
}
