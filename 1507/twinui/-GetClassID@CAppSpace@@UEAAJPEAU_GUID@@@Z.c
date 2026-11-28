/*
 * XREFs of ?GetClassID@CAppSpace@@UEAAJPEAU_GUID@@@Z @ 0x180154540
 * Callers:
 *     ?GetClassID@CAppSpace@@W7EAAJPEAU_GUID@@@Z @ 0x180154550 (-GetClassID@CAppSpace@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSpace::GetClassID(CAppSpace *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = GUID_05827933_6fb3_4485_89f2_75615f94aaea;
  return result;
}
