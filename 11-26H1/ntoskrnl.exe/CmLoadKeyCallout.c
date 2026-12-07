/*
 * XREFs of CmLoadKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmLoadKey
 */

__int64 __fastcall CmLoadKeyCallout(__int64 a1)
{
  __int64 result; // rax

  result = CmLoadKey(
             *(PUNICODE_STRING **)(a1 + 8),
             *(UNICODE_STRING **)(a1 + 16),
             *(_DWORD *)(a1 + 24),
             *(_DWORD *)(a1 + 28),
             *(_QWORD *)(a1 + 32),
             *(_QWORD *)(a1 + 40),
             *(_BYTE *)(a1 + 48),
             *(_KEVENT **)(a1 + 56),
             *(_QWORD *)(a1 + 64),
             *(_BYTE *)(a1 + 72),
             *(__int64 **)(a1 + 80),
             *(volatile signed __int64 ***)(a1 + 88));
  *(_DWORD *)a1 = result;
  return result;
}
