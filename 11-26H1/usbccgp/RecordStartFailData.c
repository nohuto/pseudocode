/*
 * XREFs of RecordStartFailData @ 0x14001049C
 * Callers:
 *     GetInterfaceList @ 0x14001107C (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x140011834 (ParseUSBInterfaceAssociationDescriptors.c)
 *     ProcessFunctionDescriptors @ 0x14002384C (ProcessFunctionDescriptors.c)
 *     CreateStaticFunctionPDOs @ 0x1400253F8 (CreateStaticFunctionPDOs.c)
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 *     GetConfigDescriptor @ 0x140027208 (GetConfigDescriptor.c)
 *     GetParentFdoCapabilities @ 0x140027584 (GetParentFdoCapabilities.c)
 *     GetDeviceDescriptor @ 0x140027738 (GetDeviceDescriptor.c)
 *     ParentSelectConfiguration @ 0x140027914 (ParentSelectConfiguration.c)
 *     InvokeDeviceClassCallback @ 0x140028C0C (InvokeDeviceClassCallback.c)
 *     LegacyGroupInterfaces @ 0x14002945C (LegacyGroupInterfaces.c)
 * Callees:
 *     memmove @ 0x1400154C0 (memmove.c)
 *     memset @ 0x1400157C0 (memset.c)
 */

void __fastcall RecordStartFailData(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        void *Src,
        size_t Size)
{
  int v9; // r14d
  int *v10; // rax
  int v11; // eax
  unsigned int v12; // r15d
  unsigned int *Pool2; // rax
  unsigned int *v14; // rbx
  unsigned int v15; // ebp
  unsigned int *v16; // rcx
  _DWORD *v17; // rdi
  __int64 v18; // rax

  v9 = Size + 36;
  if ( (((_BYTE)Size + 36) & 7) != 0 )
    v9 += 8 - (((_BYTE)Size + 36) & 7);
  v10 = *(int **)(a1 + 1144);
  if ( v10 )
    v11 = *v10;
  else
    v11 = 16;
  v12 = v11 + v9;
  if ( (unsigned int)(v11 + v9) >= 0x34 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(64LL, v12, 1130525525LL);
    v14 = Pool2;
    if ( Pool2 )
    {
      v15 = v12;
      memset(Pool2, 0, v12);
      v16 = *(unsigned int **)(a1 + 1144);
      v17 = v14 + 4;
      if ( v16 )
      {
        if ( *v16 <= v12 )
        {
          memmove(v14, *(const void **)(a1 + 1144), *v16);
          v16 = *(unsigned int **)(a1 + 1144);
          v18 = *v16;
          v15 = v12 - v18;
          v17 = (unsigned int *)((char *)v14 + v18);
        }
        ExFreePoolWithTag(v16, 0x43627355u);
        *(_QWORD *)(a1 + 1144) = 0LL;
      }
      else
      {
        v15 = v12 - 16;
      }
      v14[2] = a3;
      *v14 = v12;
      v14[1] = a2;
      v14[3] = 0;
      if ( v15 >= 0x24 )
      {
        *v17 = 1131573829;
        *((_QWORD *)v17 + 1) = *(_QWORD *)(a1 + 32);
        v17[4] = a4;
        v17[5] = a5;
        v17[6] = a2;
        v17[7] = Size;
        v17[1] = v9;
        if ( Src )
        {
          if ( v15 - 36 >= (unsigned int)Size )
            memmove(v17 + 8, Src, (unsigned int)Size);
        }
        *(_QWORD *)(a1 + 1144) = v14;
      }
      else
      {
        *(_QWORD *)(a1 + 1144) = 0LL;
        ExFreePoolWithTag(v14, 0x43627355u);
      }
    }
  }
}
