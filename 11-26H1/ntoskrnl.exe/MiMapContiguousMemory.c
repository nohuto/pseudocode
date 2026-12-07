/*
 * XREFs of MiMapContiguousMemory
 * Callers:
 *     MiAllocateContiguousMemory
 *     MmMapIoSpaceEx
 * Callees:
 *     __security_check_cookie
 *     KasanMarkAddressInvalidNoInline
 *     KasanMarkAddressRedZoneNoInline
 *     KasanTrackAddressNoInline
 *     MiFillSystemPtes
 *     MiInsertPteTracker
 *     MiMapContiguousMemoryLarge
 *     MiMappingHasIoReferences
 *     MiProtectionToCacheAttribute
 *     MiReleasePtes
 *     MiReservePtes
 *     MiSanitizePage
 *     MiUnmapContiguousMemory
 */

unsigned __int64 __fastcall MiMapContiguousMemory(ULONG_PTR a1, ULONG_PTR a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v5; // r14d
  ULONG_PTR v8; // rax
  ULONG_PTR v9; // r13
  unsigned __int64 v10; // rsi
  ULONG_PTR v11; // rax
  unsigned int v12; // r8d
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rax
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 *v20; // r15
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // r15
  ULONG_PTR v24; // rcx
  ULONG_PTR v25; // r12
  ULONG_PTR v26; // r13
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rax
  char v29; // al
  unsigned __int8 v30; // dl
  int v31; // r10d
  unsigned __int8 v32; // r8
  unsigned int v33; // [rsp+30h] [rbp-71h] BYREF
  int v34; // [rsp+34h] [rbp-6Dh]
  unsigned int v35; // [rsp+38h] [rbp-69h]
  ULONG_PTR v36; // [rsp+40h] [rbp-61h]
  ULONG_PTR v37; // [rsp+48h] [rbp-59h]
  ULONG_PTR v38; // [rsp+50h] [rbp-51h]
  ULONG_PTR v39; // [rsp+58h] [rbp-49h]
  __int64 v40; // [rsp+60h] [rbp-41h]
  _QWORD v41[5]; // [rsp+68h] [rbp-39h] BYREF
  int v42; // [rsp+90h] [rbp-11h]
  unsigned int v43; // [rsp+94h] [rbp-Dh]
  ULONG_PTR v44; // [rsp+98h] [rbp-9h]

  v5 = a4;
  v40 = a3;
  v34 = a5;
  if ( a4 == -1 || a4 == 24 || (a4 & 5) == 5 || a4 >> 3 == 2 || !a2 || a2 + a1 <= a1 && a2 + a1 )
  {
    return 0LL;
  }
  v35 = a1 & 0xFFF;
  v8 = a1 & 0xFFF;
  v9 = v8 + a3 + 4095;
  v38 = (v8 + a2 + 4095) >> 12;
  v10 = v9 >> 12;
  v39 = a1 >> 12;
  v11 = MiSanitizePage(a1 >> 12);
  v36 = v11;
  if ( (v5 & 2) != 0 )
  {
    v11 = v36;
    if ( (MiFlags & 0x20000) != 0 )
    {
      v5 &= ~2u;
    }
  }
  v33 = 0;
  if ( (a1 & 0x1FFFFF) == 0 && a2 >= 0x200000 && (v12 & 1) == 0 && v10 == v13 )
  {
    v28 = MiMapContiguousMemoryLarge(v11, v13, v5, v12, &v33);
    v23 = v28;
    if ( v28 )
    {
      v22 = v28;
      v37 = a2;
      v26 = v9 & 0xFFFFFFFFFFFFF000uLL;
      v25 = 0LL;
      goto LABEL_13;
    }
    LOBYTE(v12) = v34;
    v14 = 0xFFFFFFFFLL;
  }
  v37 = 0LL;
  v15 = v10 + 1;
  if ( (v12 & 1) == 0 )
  {
    v15 = v9 >> 12;
  }
  v10 = v15;
  if ( v15 > v14 )
  {
    return 0LL;
  }
  v20 = (__int64 *)&unk_140E34E00;
  if ( (v5 & 0x18) == 0 )
  {
    v20 = &qword_140E369E8;
  }
  v21 = MiReservePtes((__int64)v20, v15);
  if ( !v21 )
  {
    return 0LL;
  }
  if ( (int)MiFillSystemPtes((_QWORD *)v21, v38, v36, v5, (v34 & 2) != 0, &v33) < 0 )
  {
    MiReleasePtes((__int64)v20, v21, v10);
    return 0LL;
  }
  v22 = (__int64)(v21 << 25) >> 16;
  v23 = v35 + v22;
  v24 = a2 + (v35 & 7);
  v25 = v35 & 0xFFFFFFF8;
  v37 = v24;
  v26 = (v10 << 12) - v25;
LABEL_13:
  v17 = (v33 & 1) == 0;
  v18 = v33 & 1;
  v33 &= 1u;
  if ( !v17 )
  {
    MiMappingHasIoReferences(v23);
    v18 = v33;
  }
  if ( (dword_140FC020C & 1) != 0 )
  {
    v44 = v39;
    v43 = v35;
    v41[2] = v40;
    v41[0] = 0LL;
    v41[1] = 0LL;
    v42 = 0;
    v41[3] = v23;
    v41[4] = a1 & 0xFFFFFFFFFFFFF000uLL;
    v29 = MiProtectionToCacheAttribute(v5, v18, v19);
    v32 = v30 | 2;
    if ( (v34 & 1) == 0 )
    {
      v32 = v30;
    }
    MiInsertPteTracker((__int64)v41, v31 + 1, v32, v29);
  }
  if ( !byte_140FC9B48 )
  {
    return v23;
  }
  v27 = v10 << 12;
  if ( (int)KasanTrackAddressNoInline(v22, v27, 0) < 0 )
  {
    MiUnmapContiguousMemory(v22, v27, 0);
    return 0LL;
  }
  if ( byte_140FC9B48 )
  {
    KasanMarkAddressInvalidNoInline(v22, v25, 138);
    if ( byte_140FC9B48 )
    {
      KasanMarkAddressRedZoneNoInline(v25 + v22, v37, v26, 139);
    }
  }
  return v23;
}
