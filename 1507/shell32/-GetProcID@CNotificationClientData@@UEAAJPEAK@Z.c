/*
 * XREFs of ?GetProcID@CNotificationClientData@@UEAAJPEAK@Z @ 0x180173BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotificationClientData::GetProcID(CNotificationClientData *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 8);
  return 0LL;
}
