/*
 * XREFs of ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CopyTileAnimationUtils::SetWidthChildElements(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  unsigned int v2; // r12d
  _DWORD *Children; // rax
  _DWORD *v4; // rsi
  unsigned int v5; // ebp
  unsigned int i; // r15d
  _DWORD *v7; // rdi
  __int64 v8; // rdi
  __int64 Int; // rbx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF

  v2 = (unsigned int)a2;
  v13 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v13);
  v4 = Children;
  if ( Children )
  {
    v5 = *Children & 0xFFFFFFF;
    for ( i = 0; i < v5; ++i )
    {
      if ( (*v4 & 0x10000000) != 0 )
      {
        v7 = (_DWORD *)*((_QWORD *)v4 + 1);
      }
      else
      {
        v7 = v4 + 2;
      }
      v8 = *(_QWORD *)&v7[2 * i];
      Int = DirectUI::Value::CreateInt(v2, 1LL);
      v12 = 0LL;
      CValuePtr::Release((CValuePtr *)&v12);
      v12 = Int;
      DirectUI::Element::SetValue(v8, (__int64)DirectUI::Element::WidthProp, 1LL, Int);
      CValuePtr::Release((CValuePtr *)&v12);
    }
  }
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    DirectUI::Value::Release(v10);
  }
  return 0LL;
}
