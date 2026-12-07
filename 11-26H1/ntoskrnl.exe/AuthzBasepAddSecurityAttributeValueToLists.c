/*
 * XREFs of AuthzBasepAddSecurityAttributeValueToLists
 * Callers:
 *     AuthzBasepDeleteSecurityAttributeValues
 * Callees:
 *     <none>
 */

void __fastcall AuthzBasepAddSecurityAttributeValueToLists(__int64 a1, __int64 a2, char a3, char a4)
{
  _QWORD *v4; // r9
  _QWORD *v5; // rax

  if ( a4 && (*(_DWORD *)(a2 + 32) & 2) == 0 )
  {
    v4 = *(_QWORD **)(a1 + 104);
    if ( *v4 != a1 + 96 )
    {
      goto LABEL_4;
    }
    *(_QWORD *)(a2 + 16) = a1 + 96;
    *(_QWORD *)(a2 + 24) = v4;
    *v4 = a2 + 16;
    *(_QWORD *)(a1 + 104) = a2 + 16;
    *(_DWORD *)(a2 + 32) |= 2u;
    ++*(_DWORD *)(a1 + 88);
  }
  if ( a3 && (*(_DWORD *)(a2 + 32) & 1) == 0 )
  {
    v5 = *(_QWORD **)(a1 + 80);
    if ( *v5 != a1 + 72 )
    {
LABEL_4:
      __fastfail(3u);
    }
    *(_QWORD *)a2 = a1 + 72;
    *(_QWORD *)(a2 + 8) = v5;
    *v5 = a2;
    *(_QWORD *)(a1 + 80) = a2;
    *(_DWORD *)(a2 + 32) |= 1u;
    ++*(_DWORD *)(a1 + 60);
  }
}
