/*
 * XREFs of HalpInterruptUnmap
 * Callers:
 *     HaliRemoveInterruptRemapping
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpHvUnmapDeviceMsiRange
 *     HalpHvUnmapIoApicDeviceInterrupt
 *     HalpInterruptFindLines
 *     HalpInterruptGsiToLine
 *     HalpInterruptIsHvMsiRemappingSupported
 *     HalpInterruptIsRemappingRequired
 *     HalpInterruptLookupController
 *     HalpInterruptModel
 *     HalpInterruptSetProblemEx
 *     HalpIrtFreeIndex
 *     HalpSetIrtEntry
 *     xHalUnmaskInterrupt
 */

__int64 __fastcall HalpInterruptUnmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5, ULONG a6)
{
  int *v6; // rdi
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // ecx
  int *v14; // r8
  char v15; // r9
  ULONG v16; // ebx
  ULONG i; // esi
  __int64 v18; // rcx
  int v19; // ecx
  __int64 result; // rax
  unsigned int v21; // ecx
  __int64 v22; // r8
  __int64 *Lines; // rsi
  __int64 v24; // r11
  __int64 v25; // r11
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // ecx
  unsigned int v32; // [rsp+20h] [rbp-58h]
  unsigned int v33; // [rsp+30h] [rbp-48h] BYREF
  __int128 v34; // [rsp+38h] [rbp-40h] BYREF
  __int128 v35; // [rsp+48h] [rbp-30h]
  __int128 v36; // [rsp+58h] [rbp-20h]
  __int64 v37; // [rsp+68h] [rbp-10h]

  v6 = a5;
  v37 = 0LL;
  v34 = 0LL;
  v33 = 0;
  v7 = a5[3];
  *((_QWORD *)&v34 + 1) = (unsigned int)a5[4];
  v8 = a5[1];
  v35 = 0LL;
  LODWORD(v37) = v8;
  v9 = *a5;
  LODWORD(v34) = v7;
  *(_QWORD *)&v35 = 0x1FFFFFFFFLL;
  v36 = 0LL;
  if ( v9 )
  {
    if ( v9 != 3 )
    {
      v10 = 19;
      v32 = 3225;
      v11 = 2;
      return HalpInterruptSetProblemEx(
               0LL,
               v10,
               v11,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               v32);
    }
    if ( HalpInterruptIsHvMsiRemappingSupported() )
    {
      HalpHvUnmapDeviceMsiRange(v13, v12, v14, v15, (__int64)v6);
    }
    if ( HalpInterruptIsRemappingRequired() )
    {
      v16 = a6;
      for ( i = 0; i < v16; ++i )
      {
        v18 = 22LL * i;
        LODWORD(v37) = v6[v18 + 1];
        HalpSetIrtEntry(1, &v6[v18 + 10], (__int64)&v34);
      }
      v19 = v6[10];
      if ( (v19 & 0x40000000) == 0 )
      {
        HalpIrtFreeIndex(v19 & 0x3FFFFFFF, v16, *v6);
      }
    }
    return xHalUnmaskInterrupt();
  }
  else
  {
    v21 = a5[14];
    a5 = 0LL;
    if ( (int)HalpInterruptGsiToLine(v21, &a5) < 0 )
    {
      v11 = 0;
      v32 = 3140;
      v10 = 18;
      return HalpInterruptSetProblemEx(
               0LL,
               v10,
               v11,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               v32);
    }
    if ( (unsigned int)(v7 - 3) <= 1 )
    {
      BYTE4(v34) = 1;
      DWORD2(v34) = 0;
    }
    if ( !HalpInterruptLookupController((int)a5) )
    {
      v32 = 3172;
      v10 = 17;
      v11 = 1;
      return HalpInterruptSetProblemEx(
               0LL,
               v10,
               v11,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               v32);
    }
    Lines = HalpInterruptFindLines((int *)&a5, (__int64)&v33, v22);
    if ( Lines )
    {
      if ( HalpInterruptIsHvMsiRemappingSupported() )
      {
        v26 = 56LL * v33;
        *(_DWORD *)(v26 + Lines[5] + 12) |= 0x10u;
        HalpHvUnmapIoApicDeviceInterrupt(*(_DWORD *)(v25 + 256), v26 + Lines[5]);
        *(_DWORD *)(v26 + Lines[5] + 12) &= ~0x10u;
      }
      if ( HalpInterruptIsRemappingRequired() && (unsigned int)HalpInterruptModel(v28, v27, v29, v30) == 1 )
      {
        LODWORD(v37) = v6[1];
        HalpSetIrtEntry(0, v6 + 10, (__int64)&v34);
        v31 = v6[10];
        if ( (v31 & 0x40000000) == 0 )
        {
          HalpIrtFreeIndex(v31 & 0x3FFFFFFF, 1u, *v6);
        }
      }
      result = Lines[6];
      *(_BYTE *)(result + 16LL * v33 + 12) = 0;
    }
    else
    {
      return HalpInterruptSetProblemEx(
               v24,
               18,
               0,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               0xC6Cu);
    }
  }
  return result;
}
