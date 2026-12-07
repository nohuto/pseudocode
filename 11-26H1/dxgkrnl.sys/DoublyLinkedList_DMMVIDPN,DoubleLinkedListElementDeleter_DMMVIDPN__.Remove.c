/*
 * XREFs of ?Remove@?$DoublyLinkedList@VDMMVIDPN@@U?$DoubleLinkedListElementDeleter@VDMMVIDPN@@@@@@QEAAPEAVDMMVIDPN@@QEAV2@@Z
 * Callers:
 *     ?Remove@?$Set@VDMMVIDPN@@@@QEAAPEAVDMMVIDPN@@QEBV2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::Remove(__int64 a1, __int64 a2)
{
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 result; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rcx

  if ( a2 )
  {
    v3 = a1 + 16;
    v4 = 0LL;
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 != a1 + 16 )
    {
      v4 = v5 - 8;
    }
    while ( v4 )
    {
      if ( v4 == a2 )
      {
        v7 = (_QWORD *)(a2 + 8);
        v8 = *(_QWORD *)(a2 + 8);
        if ( *(_QWORD *)(v8 + 8) != a2 + 8 || (v9 = *(_QWORD **)(a2 + 16), (_QWORD *)*v9 != v7) )
        {
          __fastfail(3u);
        }
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        *v7 = 0LL;
        result = a2;
        *(_QWORD *)(a2 + 16) = 0LL;
        --*(_QWORD *)(a1 + 32);
        return result;
      }
      v10 = *(_QWORD *)(v4 + 8);
      v4 = v10 - 8;
      if ( v10 == v3 )
      {
        v4 = 0LL;
      }
    }
  }
  return 0LL;
}
