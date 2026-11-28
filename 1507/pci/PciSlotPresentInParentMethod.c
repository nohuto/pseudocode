/*
 * XREFs of PciSlotPresentInParentMethod @ 0x1C00482EC
 * Callers:
 *     PciApplyIdeHacks @ 0x1C0049C6C (PciApplyIdeHacks.c)
 * Callees:
 *     memset @ 0x1C0008400 (memset.c)
 *     PciSendIoctl @ 0x1C0034FC0 (PciSendIoctl.c)
 */

char __fastcall PciSlotPresentInParentMethod(__int64 a1)
{
  char v2; // bl
  _DWORD *PoolWithTag; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  unsigned int v8; // edx
  unsigned int v9; // r8d
  _DWORD *v10; // rax
  _BYTE v12[8]; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, 0x814uLL, 0x42696350u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x814uLL);
    v5 = *(_QWORD *)(a1 + 80);
    qmemcpy(v12, "AeiBNATA", sizeof(v12));
    if ( (int)PciSendIoctl(*(PDEVICE_OBJECT *)(v5 + 232), v6, v12, v7, v4, 0x814u) >= 0 )
    {
      v8 = 0;
      v9 = v4[2];
      if ( v9 )
      {
        v10 = v4 + 3;
        while ( !*(_WORD *)v10 )
        {
          if ( v10[1] == ((*(_DWORD *)(a1 + 28) >> 5) & 7 | ((*(_DWORD *)(a1 + 28) & 0x1F) << 16)) )
          {
            v2 = 1;
            break;
          }
          ++v8;
          v10 += 2;
          if ( v8 >= v9 )
            break;
        }
      }
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return v2;
}
