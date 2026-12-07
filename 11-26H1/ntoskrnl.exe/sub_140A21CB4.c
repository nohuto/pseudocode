/*
 * XREFs of sub_140A21CB4
 * Callers:
 *     sub_140A217CC
 *     sub_140A21A4C
 *     sub_140A231E8
 * Callees:
 *     MmUnsecureVirtualMemory
 *     SddlpFree
 *     sub_140A225A8
 *     ZwFreeVirtualMemory
 */

void __fastcall sub_140A21CB4(PVOID *BaseAddress)
{
  int v2; // edi
  struct _MDL *v3; // rcx
  bool v4; // zf
  PVOID v5; // rcx

  if ( BaseAddress )
  {
    if ( BaseAddress[2] == KeGetCurrentThread()->ApcState.Process )
    {
      v5 = BaseAddress[135];
      v2 = 1;
      if ( v5 )
      {
        MmUnsecureVirtualMemory(v5);
      }
    }
    else
    {
      v2 = 0;
    }
    v3 = (struct _MDL *)BaseAddress[3];
    if ( v3 )
    {
      sub_140A225A8(v3);
      BaseAddress[3] = 0LL;
    }
    v4 = *BaseAddress == 0LL;
    BaseAddress[4] = 0LL;
    if ( !v4 )
    {
      if ( v2 )
      {
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, (PSIZE_T)BaseAddress + 1, 0x8000u);
      }
      *BaseAddress = 0LL;
      BaseAddress[1] = 0LL;
    }
    SddlpFree(BaseAddress);
  }
}
