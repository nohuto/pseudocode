/*
 * XREFs of ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1801C8E78
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1801C8BA0 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
  DirectUI::Element *v8; // rdi
  DirectUI::Value *Int; // rbx
  DirectUI::Value *v10; // rcx
  DirectUI::Value *v12; // [rsp+20h] [rbp-48h] BYREF
  DirectUI::Value *v13; // [rsp+28h] [rbp-40h] BYREF

  v2 = (unsigned int)a2;
  v13 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v13);
  v4 = Children;
  if ( Children )
  {
    v5 = *Children & 0xFFFFFFF;
    for ( i = 0; i < v5; ++i )
    {
      if ( (*v4 & 0x10000000) != 0 )
        v7 = (_DWORD *)*((_QWORD *)v4 + 1);
      else
        v7 = v4 + 2;
      v8 = *(DirectUI::Element **)&v7[2 * i];
      Int = (DirectUI::Value *)DirectUI::Value::CreateInt(v2, 1LL);
      v12 = 0LL;
      CValuePtr::Release(&v12);
      v12 = Int;
      DirectUI::Element::SetValue(
        v8,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
        1,
        Int);
      CValuePtr::Release(&v12);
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
