/*
 * XREFs of ?RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 * Callees:
 *     memset_0
 */

void __fastcall CUASession::RemoveValues(CUASession *this, const struct SNMaxEntry *a2)
{
  const WCHAR *v2; // rbp
  __int64 i; // rdi

  v2 = (const WCHAR *)((char *)a2 + 12);
  *((_DWORD *)this + 5) -= *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) -= *(_DWORD *)a2;
  *((_DWORD *)this + 4) -= *((_DWORD *)a2 + 1);
  for ( i = 0LL; i != 3; ++i )
  {
    if ( CompareStringOrdinal(v2, -1, (LPCWCH)this + 266 * i + 18, -1, 1) == 2 )
    {
      *((_DWORD *)this + 405) |= 4u;
      memset_0((char *)this + 532 * i + 24, 0, 0x214uLL);
    }
  }
}
