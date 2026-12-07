/*
 * XREFs of ?SetCofuncModeSet@DMMVIDPNSOURCE@@QEAAJPEAVDMMVIDPNSOURCEMODESET@@@Z
 * Callers:
 *     ?AssignSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     ?FindByValue@?$Set@VDMMVIDPNSOURCEMODE@@@@QEBAPEAVDMMVIDPNSOURCEMODE@@QEBV2@@Z
 *     ?PinMode@DMMVIDPNSOURCEMODESET@@QEAAJI@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 */

__int64 __fastcall DMMVIDPNSOURCE::SetCofuncModeSet(DMMVIDPNSOURCE *this, struct DMMVIDPNSOURCEMODESET **a2)
{
  __int64 *v4; // rsi
  _DWORD *v5; // rdx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // r11
  _QWORD *v10; // rcx

  if ( a2[6] == (struct DMMVIDPNSOURCEMODESET *)(a2 + 6) )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, *((unsigned int *)this + 6));
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 937;
    return result;
  }
  if ( a2 == *((struct DMMVIDPNSOURCEMODESET ***)this + 15) )
  {
    v4 = (__int64 *)((char *)this + 104);
    v5 = *(_DWORD **)(*((_QWORD *)this + 13) + 144LL);
    if ( v5 )
    {
      v7 = Set<DMMVIDPNSOURCEMODE>::FindByValue((__int64)(a2 + 3), v5);
      if ( !v7 )
      {
        WdLogSingleEntry0(2LL);
        result = 3223192338LL;
        WdLogGlobalForLineNumber = 964;
        return result;
      }
      DMMVIDPNSOURCEMODESET::PinMode((DMMVIDPNSOURCEMODESET *)a2, *(_DWORD *)(v7 + 24));
    }
    *(_BYTE *)(*v4 + 136) = 0;
    if ( *(_DWORD *)(*v4 + 96) > 1u
      && !DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
            *((_QWORD *)this + 14),
            *v4) )
    {
      v10 = *(_QWORD **)(v8 + 24);
      if ( *v10 != v8 + 16 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(v9 + 16) = v10;
      *(_QWORD *)(v9 + 8) = v8 + 16;
      *v10 = v9 + 8;
      *(_QWORD *)(v8 + 24) = v9 + 8;
      ++*(_QWORD *)(v8 + 32);
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset(v4, (__int64)a2);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)this + 15, 0LL);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)a2, *((unsigned int *)this + 6));
    result = 3223192368LL;
    WdLogGlobalForLineNumber = 946;
  }
  return result;
}
