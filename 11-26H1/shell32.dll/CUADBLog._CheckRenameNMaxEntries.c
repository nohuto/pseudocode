/*
 * XREFs of ?_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z
 * Callers:
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 * Callees:
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CUADBLog::_CheckRenameNMaxEntries(CUADBLog *this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  int NMaxCandidate; // edi
  unsigned int v7; // esi
  _OWORD v9[34]; // [rsp+30h] [rbp-258h] BYREF

  NMaxCandidate = 0;
  memset_0(v9, 0, 0x214uLL);
  v7 = 0;
  do
  {
    if ( v7 >= 3 )
    {
      break;
    }
    NMaxCandidate = CUASession::GetNMaxCandidate((__int64)this + 1224, v7, v9);
    if ( NMaxCandidate >= 0 && CompareStringOrdinal((LPCWCH)v9 + 6, -1, a2, -1, 1) == 2 )
    {
      NMaxCandidate = StringCchCopyW((unsigned __int16 *)v9 + 6, 0x104uLL, a3);
      if ( NMaxCandidate >= 0 )
      {
        NMaxCandidate = CUASession::SetNMaxCandidate((__int64)this + 1224, v7, v9);
      }
    }
    ++v7;
  }
  while ( NMaxCandidate >= 0 );
  return (unsigned int)NMaxCandidate;
}
