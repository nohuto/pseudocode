/*
 * XREFs of ?UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonParentUndoUnit::UnmarshalInterface(
        CCommonParentUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  unsigned int i; // edi
  LPVOID ppv; // [rsp+20h] [rbp-58h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  pv = 0;
  v8 = IStream_Read(a2, &pv, 4u);
  if ( v8 >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= pv )
      {
        return (unsigned int)QISearch((char *)this - 8, &`CCommonParentUndoUnit::QueryInterface'::`7'::qit, a3, a4);
      }
      ppv = 0LL;
      v8 = CoUnmarshalInterface(a2, &GUID_894ad3b0_ef97_11ce_9bc9_00aa00608e01, &ppv);
      if ( v8 < 0 )
      {
        return (unsigned int)v8;
      }
      v8 = CCommonParentUndoUnit::_PushStack((CCommonParentUndoUnit *)((char *)this - 8), (struct IOleUndoUnit *)ppv);
      if ( v8 < 0 )
      {
        break;
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
