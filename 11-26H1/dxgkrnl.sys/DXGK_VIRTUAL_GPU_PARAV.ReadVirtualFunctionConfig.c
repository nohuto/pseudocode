/*
 * XREFs of ?ReadVirtualFunctionConfig@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_READVIRTUALFUNCTIONCONFIG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpReadDeviceSpace
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::ReadVirtualFunctionConfig(
        DXGK_VIRTUAL_GPU_PARAV *this,
        struct _DXGKARG_READVIRTUALFUNCTIONCONFIG *a2)
{
  unsigned int v4; // r14d
  __int64 Offset; // rcx
  ULONG *p_Length; // rdi
  unsigned int v7; // esi
  _BYTE *Data; // r15
  __int64 v9; // r12
  ULONG v10; // edx
  size_t v11; // r8
  char *v12; // rdx
  ULONG Length; // edx
  __int64 v15; // rdx
  __int64 VirtualFunctionIndex; // rax
  _BYTE v17[160]; // [rsp+0h] [rbp-128h] BYREF
  ULONG v18; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-50h]
  __int64 v20; // [rsp+E0h] [rbp-48h]

  v4 = 0;
  if ( !g_PciConfig.VendorID )
  {
    dword_14016A3F2 = 458894;
    g_PciConfig.VendorID = 5140;
    dword_14016A3F6 = 16;
    dword_14016A3FA = 770;
    word_14016A3FE = 0;
    qword_14016A400 = 0LL;
    qword_14016A408 = 0LL;
    qword_14016A410 = 0LL;
    dword_14016A418 = 0;
    qword_14016A41C = 0LL;
    qword_14016A424 = 64LL;
    dword_14016A42C = 0;
  }
  Offset = a2->Offset;
  p_Length = &a2->Length;
  if ( (unsigned int)Offset >= 0xC0 )
  {
    if ( (unsigned int)Offset + *p_Length > 0xD0 )
    {
      if ( (unsigned int)Offset < 0xD0 )
      {
        goto LABEL_4;
      }
      Length = a2->Length;
      if ( (unsigned int)Offset + Length > 0xD4 )
      {
        if ( (unsigned int)Offset < 0xD4 )
        {
          goto LABEL_4;
        }
        if ( (unsigned int)Offset + *p_Length > 0xDC )
        {
          if ( (unsigned int)Offset < 0xDC || (unsigned int)Offset + *p_Length > 0xE0 )
          {
            goto LABEL_4;
          }
          v11 = *p_Length;
          v15 = Offset + 164;
        }
        else
        {
          v11 = *p_Length;
          v15 = Offset - 184;
        }
        v12 = (char *)this + v15;
      }
      else
      {
        v11 = Length;
        v18 = 45;
        v12 = &v17[Offset];
      }
    }
    else
    {
      v11 = *p_Length;
      v19 = *(_QWORD *)((char *)this + 28);
      v12 = &v17[Offset + 24];
      v20 = 0LL;
    }
    memmove(a2->Data, v12, v11);
    return v4;
  }
LABEL_4:
  v7 = 0;
  Data = a2->Data;
  v9 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 216LL);
  while ( v7 < *p_Length )
  {
    v10 = v7 + a2->Offset;
    if ( v10 >= 0x100 )
    {
      Data[v7] = 0;
    }
    else if ( v10 >= 4 || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 444LL) & 4) != 0 )
    {
      Data[v7] = *((_BYTE *)&g_PciConfig.VendorID + v10);
    }
    else
    {
      v18 = 0;
      v4 = DpReadDeviceSpace(v9, 0, &Data[v7], v10, 1u, &v18);
      if ( (v4 & 0x80000000) != 0 || v18 != 1 )
      {
        WdLogSingleEntry1(2LL, a2->VirtualFunctionIndex);
        VirtualFunctionIndex = a2->VirtualFunctionIndex;
        WdLogGlobalForLineNumber = 137;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to read PCI config space: %I64n",
          VirtualFunctionIndex,
          0LL,
          0LL,
          0LL,
          0LL);
        return v4;
      }
    }
    ++v7;
  }
  return v4;
}
