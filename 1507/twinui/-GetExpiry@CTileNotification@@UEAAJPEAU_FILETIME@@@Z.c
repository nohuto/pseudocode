/*
 * XREFs of ?GetExpiry@CTileNotification@@UEAAJPEAU_FILETIME@@@Z @ 0x18033FE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileNotification::GetExpiry(CTileNotification *this, struct _FILETIME *a2)
{
  unsigned int v2; // r8d
  struct _FILETIME v3; // rax

  v2 = 0;
  if ( *((_BYTE *)this + 72) )
  {
    v3 = (struct _FILETIME)*((_QWORD *)this + 8);
  }
  else
  {
    v3 = 0LL;
    v2 = -2147467259;
  }
  *a2 = v3;
  return v2;
}
