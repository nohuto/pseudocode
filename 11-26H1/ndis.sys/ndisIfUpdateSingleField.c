/*
 * XREFs of ndisIfUpdateSingleField
 * Callers:
 *     ndisIfUpdateExternalInterface
 * Callees:
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     memcmp
 *     memmove
 */

char __fastcall ndisIfUpdateSingleField(__int64 a1, const void *a2, char *a3, size_t a4)
{
  int v4; // esi
  char *v5; // rbx
  int v9; // eax
  _QWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+34h] [rbp-14h]

  v4 = (int)a3;
  v5 = &a3[a1 + 576];
  if ( !a1 )
  {
    v5 = a3;
  }
  v9 = memcmp(v5, a2, a4);
  if ( v9 )
  {
    memmove(v5, a2, a4);
    v11[0] = 1LL;
    v11[1] = v5;
    v12 = a4;
    v13 = v4;
    LOBYTE(v9) = ndisNsiNotifyClientInterfaceChange(a1, 0, (__int64)v11, 1);
  }
  return v9;
}
