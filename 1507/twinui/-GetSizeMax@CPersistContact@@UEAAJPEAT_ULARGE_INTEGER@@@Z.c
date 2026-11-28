/*
 * XREFs of ?GetSizeMax@CPersistContact@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180158C40
 * Callers:
 *     ?GetSizeMax@CPersistContact@@WBA@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180158C50 (-GetSizeMax@CPersistContact@@WBA@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPersistContact::GetSizeMax(CPersistContact *this, union _ULARGE_INTEGER *a2)
{
  a2->QuadPart = 0xFFFFLL;
  return 0LL;
}
