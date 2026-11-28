/*
 * XREFs of PcipGetSocketCount @ 0x1400AD5FC
 * Callers:
 *     PcipInitializeIntelAzureLicenseStructures @ 0x1400AD7E8 (PcipInitializeIntelAzureLicenseStructures.c)
 * Callees:
 *     HviIsHypervisorMicrosoftCompatible @ 0x14003DE14 (HviIsHypervisorMicrosoftCompatible.c)
 */

__int64 __fastcall PcipGetSocketCount(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int *v2; // rdi
  NTSTATUS active; // ebx
  __int64 v4; // rax
  __int64 v5; // r14
  unsigned int v6; // eax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v7; // r14
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *Pool2; // rax
  ULONG v9; // ecx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v10; // rdx
  __int64 Size; // rax
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+64h] [rbp+34h]
  ULONG Length; // [rsp+68h] [rbp+38h] BYREF
  int v16; // [rsp+70h] [rbp+40h] BYREF
  int v17; // [rsp+78h] [rbp+48h] BYREF

  v14 = HIDWORD(a1);
  v13 = 0;
  v1 = 0;
  v17 = 0;
  v2 = 0LL;
  v16 = 0;
  if ( !HviIsHypervisorMicrosoftCompatible() )
  {
    Length = 0;
    if ( KeQueryLogicalProcessorRelationship(0LL, RelationProcessorPackage, 0LL, &Length) == -1073741820 && Length )
    {
      Pool2 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(64LL, Length, 1114202960LL);
      v7 = Pool2;
      if ( !Pool2 )
        return (unsigned int)-1073741670;
      active = KeQueryLogicalProcessorRelationship(0LL, RelationProcessorPackage, Pool2, &Length);
      if ( active >= 0 )
      {
        v9 = 0;
        v10 = v7;
        if ( Length )
        {
          do
          {
            Size = v10->Size;
            ++v1;
            v9 += Size;
            v10 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)((char *)v10 + Size);
          }
          while ( v9 < Length );
          if ( v1 )
            goto LABEL_20;
        }
        active = -1073741823;
      }
LABEL_23:
      ExFreePoolWithTag(v7, 0x42696350u);
LABEL_24:
      if ( !v2 )
        return (unsigned int)active;
      goto LABEL_25;
    }
    return (unsigned int)-1073741823;
  }
  active = HvlQueryActiveProcessors(&v13, 0LL);
  if ( active >= 0 )
  {
    if ( v13 )
    {
      Length = 4 * v13;
      v4 = ExAllocatePool2(64LL, 4 * v13, 1114202960LL);
      v2 = (unsigned int *)v4;
      if ( !v4 )
        return (unsigned int)-1073741670;
      active = HvlQueryActiveProcessors(&v13, v4);
      if ( active < 0 )
      {
LABEL_25:
        ExFreePoolWithTag(v2, 0x42696350u);
        return (unsigned int)active;
      }
      v5 = 0LL;
      if ( !v13 )
        goto LABEL_12;
      do
      {
        active = HvlQueryProcessorTopology(v2[v5], &v17, &v16, 0LL);
        v6 = v16 + 1;
        if ( v16 + 1 <= v1 )
          v6 = v1;
        v5 = (unsigned int)(v5 + 1);
        v1 = v6;
      }
      while ( (unsigned int)v5 < v13 );
      v7 = 0LL;
      if ( !v6 )
      {
LABEL_12:
        active = -1073741823;
        goto LABEL_25;
      }
LABEL_20:
      PciMaxSocketCount = v1;
      if ( !v7 )
        goto LABEL_24;
      goto LABEL_23;
    }
    return (unsigned int)-1073741823;
  }
  return (unsigned int)active;
}
