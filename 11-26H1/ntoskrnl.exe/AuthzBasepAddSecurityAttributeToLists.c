/*
 * XREFs of AuthzBasepAddSecurityAttributeToLists
 * Callers:
 *     AuthzBasepDeleteAllSecurityAttributes
 * Callees:
 *     <none>
 */

void __fastcall AuthzBasepAddSecurityAttributeToLists(__int64 a1, __int64 a2, char a3, char a4)
{
  _QWORD *v4; // r9
  _QWORD *v5; // rax

  if ( a4 && (*(_DWORD *)(a2 + 56) & 2) == 0 )
  {
    v4 = *(_QWORD **)(a1 + 40);
    if ( *v4 != a1 + 32 )
    {
      goto LABEL_4;
    }
    *(_QWORD *)(a2 + 16) = a1 + 32;
    *(_QWORD *)(a2 + 24) = v4;
    *v4 = a2 + 16;
    *(_QWORD *)(a1 + 40) = a2 + 16;
    *(_DWORD *)(a2 + 56) |= 2u;
    ++*(_DWORD *)(a1 + 24);
  }
  if ( a3 && (*(_DWORD *)(a2 + 56) & 1) == 0 )
  {
    v5 = *(_QWORD **)(a1 + 16);
    if ( *v5 != a1 + 8 )
    {
LABEL_4:
      __fastfail(3u);
    }
    *(_QWORD *)a2 = a1 + 8;
    *(_QWORD *)(a2 + 8) = v5;
    *v5 = a2;
    *(_QWORD *)(a1 + 16) = a2;
    *(_DWORD *)(a2 + 56) |= 1u;
    ++*(_DWORD *)a1;
  }
}
