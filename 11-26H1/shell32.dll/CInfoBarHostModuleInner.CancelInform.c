/*
 * XREFs of ?CancelInform@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __
 *     __security_check_cookie
 */

__int64 __fastcall CInfoBarHostModuleInner::CancelInform(CInfoBarHostModuleInner *this, struct _GUID *a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  _DWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ecx
  __int64 v10; // rdi
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this - 224, (__int64)&v12);
  v4 = Children;
  if ( Children )
  {
    v9 = *Children;
    v10 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v9 & 0x10000000) != 0 )
        {
          v6 = (_DWORD *)*((_QWORD *)v4 + 1);
        }
        else
        {
          v6 = v4 + 2;
        }
        v11 = *(_OWORD *)(*(_QWORD *)&v6[2 * v10] + 200LL);
        if ( _(&v11, a2) )
        {
          LOBYTE(v7) = 1;
          DirectUI::Element::Destroy(v8, v7);
        }
        v9 = *v4;
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < (*v4 & 0xFFFFFFFu) );
    }
    DirectUI::Value::Release(v12);
  }
  return 0LL;
}
