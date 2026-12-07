/*
 * XREFs of ?CreateTravelLog@@YAJPEAPEAUITravelLog@@@Z
 * Callers:
 *     CTravelLog_CreateInstance
 * Callees:
 *     ??0CTravelLog@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CTravelLog@@UEAAKXZ
 */

__int64 __fastcall CreateTravelLog(struct ITravelLog **ppv)
{
  CTravelLog *v2; // rax
  unsigned int v3; // ebx
  CTravelLog *v5; // rax
  CTravelLog *v6; // rdi

  v2 = (CTravelLog *)operator new(0x48uLL);
  if ( v2 && (v5 = CTravelLog::CTravelLog(v2), (v6 = v5) != 0LL) )
  {
    v3 = QISearch(v5, &stru_1805F47B0, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)ppv);
    CTravelLog::Release(v6);
  }
  else
  {
    *ppv = 0LL;
    return (unsigned int)-2147024882;
  }
  return v3;
}
