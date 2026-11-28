/*
 * XREFs of PciFpbpRemoveBusNumbers @ 0x14006E3B0
 * Callers:
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x14009F1A8 (PciFpbpClearBusNumberDecodeUpstream.c)
 * Callees:
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x140025A74 (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciFpbDestroyResourceDescriptor @ 0x14006FE14 (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbCopyResourceDescriptor @ 0x140081490 (PciFpbCopyResourceDescriptor.c)
 *     PciFpbResourceDescriptorSetRange @ 0x14008195C (PciFpbResourceDescriptorSetRange.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1400A5D04 (PciFpbInitializeResourceDescriptor.c)
 */

__int64 __fastcall PciFpbpRemoveBusNumbers(__int64 a1, _DWORD *a2, char a3, char a4)
{
  _DWORD *v5; // rbx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 result; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  int v15; // [rsp+20h] [rbp-28h]
  unsigned __int64 v16; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h] BYREF

  v17 = 0LL;
  v5 = (_DWORD *)(a1 + 192);
  if ( a3 && (PciFpbDestroyResourceDescriptor(a2), PciFpbInitializeResourceDescriptor(1LL, a2), (*v5 & 2) != 0) )
  {
    v10 = *(_DWORD *)(*(_QWORD *)a1 + 324LL);
    if ( a4 )
      v11 = (unsigned int)(unsigned __int8)v10 + 1;
    else
      v11 = (unsigned __int8)v10;
    LOBYTE(v9) = 1;
    return PciFpbResourceDescriptorSetRange(a2, v11, (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 328LL), v9);
  }
  else
  {
    result = (unsigned int)*v5;
    if ( (result & 2) == 0 )
    {
      if ( a3 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), 1LL, &v17);
        PciFpbCopyResourceDescriptor(v17, a2);
      }
      if ( a4 )
        PciFpbResourceDescriptorSetRange(
          a2,
          (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 324LL),
          (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 324LL),
          0LL);
      v16 = 0LL;
      v13 = 0LL;
      while ( 1 )
      {
        result = PciFpbResourceDescriptorFindNextConsecutiveRange(a2, v13, &v16, 0);
        if ( !result )
          break;
        LOBYTE(v15) = 0;
        v14 = v16 + result;
        (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64, unsigned __int64, int))(a1 + 232))(
          *(_QWORD *)(a1 + 200),
          1LL,
          v16,
          v16 + result - 1,
          v15);
        v13 = v14;
        v16 = v14;
      }
    }
  }
  return result;
}
