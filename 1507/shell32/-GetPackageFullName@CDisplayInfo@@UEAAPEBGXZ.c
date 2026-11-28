/*
 * XREFs of ?GetPackageFullName@CDisplayInfo@@UEAAPEBGXZ @ 0x1805A4020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CDisplayInfo::GetPackageFullName(CDisplayInfo *this)
{
  __int64 v1; // rdx

  v1 = *(unsigned int *)(*((_QWORD *)this + 2) + 76LL);
  if ( (_DWORD)v1 == -1 )
    return 0LL;
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 3) + v1);
}
