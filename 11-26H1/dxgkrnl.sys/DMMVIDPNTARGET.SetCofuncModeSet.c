/*
 * XREFs of ?SetCofuncModeSet@DMMVIDPNTARGET@@QEAAJPEAVDMMVIDPNTARGETMODESET@@@Z
 * Callers:
 *     ?AssignTargetModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IQEAUD3DKMDT_HVIDPNTARGETMODESET__@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     ?FindByValue@?$Set@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 */

__int64 __fastcall DMMVIDPNTARGET::SetCofuncModeSet(DMMVIDPNTARGET *this, struct DMMVIDPNTARGETMODESET **a2)
{
  __int64 *v4; // rsi
  __int64 v5; // rdx
  __int64 result; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r11

  if ( a2[6] == (struct DMMVIDPNTARGETMODESET *)(a2 + 6) )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, *((unsigned int *)this + 6));
    result = 3223192329LL;
    WdLogGlobalForLineNumber = 953;
    return result;
  }
  if ( a2 != *((struct DMMVIDPNTARGETMODESET ***)this + 14) )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, *((unsigned int *)this + 6));
    result = 3223192368LL;
    WdLogGlobalForLineNumber = 962;
    return result;
  }
  v4 = (__int64 *)((char *)this + 104);
  v5 = *(_QWORD *)(*((_QWORD *)this + 13) + 144LL);
  if ( v5 )
  {
    v8 = Set<DMMVIDPNTARGETMODE>::FindByValue((__int64)(a2 + 3), v5);
    if ( !v8 )
    {
      return 3223192338LL;
    }
    DMMVIDPNTARGETMODESET::PinMode((DMMVIDPNTARGETMODESET *)a2, *(_DWORD *)(v8 + 24));
  }
  *(_BYTE *)(*v4 + 136) = 0;
  if ( *(_DWORD *)(*v4 + 96) > 1u
    && !DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
          *((_QWORD *)this + 15),
          *v4) )
  {
    v7 = *(_QWORD **)(v9 + 24);
    if ( *v7 != v9 + 16 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v10 + 16) = v7;
    *(_QWORD *)(v10 + 8) = v9 + 16;
    *v7 = v10 + 8;
    *(_QWORD *)(v9 + 24) = v10 + 8;
    ++*(_QWORD *)(v9 + 32);
  }
  auto_rc<DMMVIDPNTARGETMODESET>::reset(v4, (__int64)a2);
  auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)this + 14, 0LL);
  return 0LL;
}
