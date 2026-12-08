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
  __int64 *v17; // r15
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // r15
  ULONG_PTR v21; // rcx
  ULONG_PTR v22; // r12
  ULONG_PTR v23; // r13
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rax
  char v26; // al
  unsigned __int8 v27; // dl
  int v28; // r10d
  unsigned __int8 v29; // r8
  int v30; // [rsp+30h] [rbp-71h] BYREF
  int v31; // [rsp+34h] [rbp-6Dh]
  unsigned int v32; // [rsp+38h] [rbp-69h]
  ULONG_PTR v33; // [rsp+40h] [rbp-61h]
  ULONG_PTR v34; // [rsp+48h] [rbp-59h]
  ULONG_PTR v35; // [rsp+50h] [rbp-51h]
  ULONG_PTR v36; // [rsp+58h] [rbp-49h]
  __int64 v37; // [rsp+60h] [rbp-41h]
  _QWORD v38[5]; // [rsp+68h] [rbp-39h] BYREF
  int v39; // [rsp+90h] [rbp-11h]
  unsigned int v40; // [rsp+94h] [rbp-Dh]
  ULONG_PTR v41; // [rsp+98h] [rbp-9h]

  v5 = a4;
  v37 = a3;
  v31 = a5;
  if ( a4 == -1 || a4 == 24 || (a4 & 5) == 5 || a4 >> 3 == 2 || !a2 || a2 + a1 <= a1 && a2 + a1 )
  {
    return 0LL;
  }
  v32 = a1 & 0xFFF;
  v8 = a1 & 0xFFF;
  v9 = v8 + a3 + 4095;
  v35 = (v8 + a2 + 4095) >> 12;
  v10 = v9 >> 12;
  v36 = a1 >> 12;
  v11 = MiSanitizePage(a1 >> 12);
  v33 = v11;
  if ( (v5 & 2) != 0 )
  {
    v11 = v33;
    if ( (MiFlags & 0x20000) != 0 )
    {
      v5 &= ~2u;
    }
  }
  v30 = 0;
  if ( (a1 & 0x1FFFFF) == 0 && a2 >= 0x200000 && (v12 & 1) == 0 && v10 == v13 )
  {
    v25 = MiMapContiguousMemoryLarge(v11, v13, v5, v12, &v30);
    v20 = v25;
    if ( v25 )
    {
      v19 = v25;
      v34 = a2;
      v23 = v9 & 0xFFFFFFFFFFFFF000uLL;
      v22 = 0LL;
      goto LABEL_13;
    }
    LOBYTE(v12) = v31;
    v14 = 0xFFFFFFFFLL;
  }
  v34 = 0LL;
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
  v17 = (__int64 *)&unk_140E34E00;
  if ( (v5 & 0x18) == 0 )
  {
    v17 = &qword_140E369E8;
  }
  v18 = MiReservePtes((__int64)v17, v15);
  if ( !v18 )
  {
    return 0LL;
  }
  if ( (int)MiFillSystemPtes((_QWORD *)v18, v35, v33, v5, (v31 & 2) != 0, &v30) < 0 )
  {
    MiReleasePtes((__int64)v17, v18, v10);
    return 0LL;
  }
  v19 = (__int64)(v18 << 25) >> 16;
  v20 = v32 + v19;
  v21 = a2 + (v32 & 7);
  v22 = v32 & 0xFFFFFFF8;
  v34 = v21;
  v23 = (v10 << 12) - v22;
LABEL_13:
  v30 &= 1u;
  if ( v30 )
  {
    MiMappingHasIoReferences(v20);
  }
  if ( (dword_140FC020C & 1) != 0 )
  {
    v41 = v36;
    v40 = v32;
    v38[2] = v37;
    v38[0] = 0LL;
    v38[1] = 0LL;
    v39 = 0;
    v38[3] = v20;
    v38[4] = a1 & 0xFFFFFFFFFFFFF000uLL;
    v26 = MiProtectionToCacheAttribute(v5);
    v29 = v27 | 2;
    if ( (v31 & 1) == 0 )
    {
      v29 = v27;
    }
    MiInsertPteTracker((__int64)v38, v28 + 1, v29, v26);
  }
  if ( !byte_140FC9B48 )
  {
    return v20;
  }
  v24 = v10 << 12;
  if ( (int)KasanTrackAddressNoInline(v19, v24, 0) < 0 )
  {
    MiUnmapContiguousMemory(v19, v24, 0);
    return 0LL;
  }
  if ( byte_140FC9B48 )
  {
    KasanMarkAddressInvalidNoInline(v19, v22, 138);
    if ( byte_140FC9B48 )
    {
      KasanMarkAddressRedZoneNoInline(v22 + v19, v34, v23, 139);
    }
  }
  return v20;
}
