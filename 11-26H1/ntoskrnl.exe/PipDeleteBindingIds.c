/*
 * XREFs of PipDeleteBindingIds
 * Callers:
 *     PipConvertResolutionsToReservations
 *     PipDeleteDependencyNode
 * Callees:
 *     PipFreeBindingId
 */

void __fastcall PipDeleteBindingIds(__int64 a1)
{
  _QWORD *v2; // rbx
  UNICODE_STRING *v3; // rcx
  wchar_t *Buffer; // rax

  v2 = (_QWORD *)(a1 + 56);
  while ( (_QWORD *)*v2 != v2 )
  {
    v3 = *(UNICODE_STRING **)(a1 + 64);
    if ( *(_QWORD **)&v3->Length != v2 || (Buffer = v3->Buffer, *(UNICODE_STRING **)Buffer != v3) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 64) = Buffer;
    *(_QWORD *)Buffer = v2;
    PipFreeBindingId(v3);
  }
}
