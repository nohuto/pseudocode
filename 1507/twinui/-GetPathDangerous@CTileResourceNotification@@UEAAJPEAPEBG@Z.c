/*
 * XREFs of ?GetPathDangerous@CTileResourceNotification@@UEAAJPEAPEBG@Z @ 0x180340390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileResourceNotification::GetPathDangerous(
        CTileResourceNotification *this,
        const unsigned __int16 **a2)
{
  *a2 = (const unsigned __int16 *)*((_QWORD *)this + 7);
  return *((_QWORD *)this + 7) == 0LL ? 0x80004005 : 0;
}
