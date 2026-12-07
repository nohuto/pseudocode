/*
 * XREFs of MiCreateNewSection
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     __security_check_cookie
 *     FsRtlReleaseFile
 *     IoSetTopLevelIrp
 *     memset_0
 *     MiAllocateMappedWriterMdls
 *     MiBuildImageControlArea
 *     MiCreateDataFileMap
 *     MiCreateImageMapFinish
 *     MiCreateImageMapFreeResources
 *     MiCreateImageMapHeader
 *     MiCreateImageMapReadNtHeader
 *     MiCreateImageMapSectionHeaders
 *     MiMakePartitionActive
 *     MiReleaseControlAreaWaiters
 *     MiReleaseImageSection
 *     MiSectionCreated
 *     MiVerifyImageHeader
 */

__int64 __fastcall MiCreateNewSection(__int64 a1, LARGE_INTEGER **a2)
{
  LARGE_INTEGER *v3; // r14
  unsigned __int16 **v4; // rsi
  int v5; // r12d
  struct _FILE_OBJECT *v6; // r15
  LARGE_INTEGER v7; // r13
  unsigned __int16 *v8; // rsi
  int MappedWriterMdls; // ebx
  int v10; // ebx
  int v11; // r12d
  int v12; // eax
  __int64 QuadPart; // rsi
  LARGE_INTEGER *v14; // rax
  __int64 v15; // r9
  int v16; // ecx
  LARGE_INTEGER *v17; // r14
  __int64 result; // rax
  bool v19; // zf
  LARGE_INTEGER *v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h]
  LARGE_INTEGER **v22; // [rsp+50h] [rbp-B0h]
  struct _FILE_OBJECT *v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER **v27; // [rsp+98h] [rbp-68h]
  __int64 *v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+E0h] [rbp-20h]
  _BYTE *v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v32[200]; // [rsp+128h] [rbp+28h] BYREF
  __int64 *v33; // [rsp+1F0h] [rbp+F0h]
  int v34; // [rsp+1F8h] [rbp+F8h]

  v22 = a2;
  v3 = 0LL;
  v20 = 0LL;
  memset_0(v32, 0, 0xD8uLL);
  v4 = *(unsigned __int16 ***)(a1 + 176);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = *(struct _FILE_OBJECT **)(a1 + 56);
  v7 = *(LARGE_INTEGER *)(a1 + 152);
  v31 = a1;
  v21 = v5;
  if ( v4 )
  {
    v8 = *v4;
  }
  else
  {
    v8 = (unsigned __int16 *)&MiSystemPartition;
  }
  MappedWriterMdls = MiAllocateMappedWriterMdls((__int64)v8);
  if ( MappedWriterMdls < 0 || (MappedWriterMdls = MiMakePartitionActive((__int64)v8), MappedWriterMdls < 0) )
  {
    v19 = (*(_DWORD *)a1 & 2) == 0;
    goto LABEL_31;
  }
  v10 = *(_DWORD *)(a1 + 172);
  v11 = v5 & 0x1000000;
  if ( v11 )
  {
    memset_0(&v23, 0, 0xB8uLL);
    v24 = *(_DWORD *)a1;
    v30 = v32;
    v23 = v6;
    v25 = v8;
    v26 = v10;
    MappedWriterMdls = MiCreateImageMapHeader((__int64)&v23);
    if ( MappedWriterMdls >= 0 )
    {
      MappedWriterMdls = MiCreateImageMapReadNtHeader((__int64)&v23);
      if ( MappedWriterMdls >= 0 )
      {
        MappedWriterMdls = MiVerifyImageHeader(&v23);
        if ( !MappedWriterMdls )
        {
          MappedWriterMdls = MiCreateImageMapSectionHeaders((__int64)&v23);
          if ( MappedWriterMdls >= 0 )
          {
            MappedWriterMdls = MiBuildImageControlArea((__int64)&v23);
            if ( MappedWriterMdls >= 0 )
            {
              MappedWriterMdls = MiCreateImageMapFinish((__int64 *)&v23);
              if ( MappedWriterMdls >= 0 )
              {
                MappedWriterMdls = 0;
                v34 = v29;
                v3 = *v27;
                v33 = v28;
              }
            }
          }
        }
      }
    }
    MiCreateImageMapFreeResources((__int64)&v23, MappedWriterMdls);
  }
  else
  {
    v12 = MiCreateDataFileMap(v6, v8, &v20, v7, *(_DWORD *)(a1 + 28), v21, v10, *(_DWORD *)a1);
    v3 = v20;
    MappedWriterMdls = v12;
  }
  if ( MappedWriterMdls < 0 )
  {
    v19 = (*(_DWORD *)a1 & 2) == 0;
LABEL_31:
    if ( !v19 )
    {
      IoSetTopLevelIrp(*(PIRP *)(a1 + 184));
      FsRtlReleaseFile(v6);
      *(_DWORD *)a1 &= ~2u;
    }
    return (unsigned int)MappedWriterMdls;
  }
  *v22 = v3;
  if ( !v7.QuadPart )
  {
    v7.QuadPart = _InterlockedCompareExchange64((volatile signed __int64 *)&v3[3], -1LL, -1LL);
  }
  *(LARGE_INTEGER *)(a1 + 128) = v7;
  QuadPart = v3->QuadPart;
  if ( (*(_DWORD *)a1 & 0x200000) != 0 )
  {
    *(_DWORD *)(QuadPart + 56) |= 0x100u;
  }
  if ( (*(_DWORD *)a1 & 0x1000) != 0 )
  {
    *(_DWORD *)(QuadPart + 56) |= 0x20000u;
  }
  v14 = (LARGE_INTEGER *)MiSectionCreated(a1, QuadPart, v33);
  v16 = *(_DWORD *)a1;
  v17 = v14;
  v20 = v14;
  if ( (v16 & 2) != 0 )
  {
    IoSetTopLevelIrp(*(PIRP *)(a1 + 184));
    FsRtlReleaseFile(v6);
    *(_DWORD *)a1 &= ~2u;
  }
  if ( !v11 )
  {
    goto LABEL_17;
  }
  result = MiReleaseImageSection(&v31, QuadPart, (__int64 *)&v20, v15);
  MappedWriterMdls = result;
  if ( (int)result >= 0 )
  {
    v17 = v20;
LABEL_17:
    MiReleaseControlAreaWaiters((__int64 *)v17);
    return (unsigned int)MappedWriterMdls;
  }
  return result;
}
