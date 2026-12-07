/*
 * XREFs of CmCheckRegistry
 * Callers:
 *     CmpCreateHive
 *     CmpReorganizeHive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpCheckRegistry2
 *     CmpValidateHiveSecurityDescriptors
 *     HvCheckHive
 *     RtlClearAllBits
 *     SetFailureLocation
 */

__int64 __fastcall CmCheckRegistry(ULONG_PTR BugCheckParameter3, int a2, __int64 a3)
{
  char v3; // si
  unsigned int v6; // ebx
  __int64 v7; // r12
  unsigned int v8; // ebx
  RTL_BITMAP *p_BitMapHeader; // r13
  unsigned int v10; // r15d
  unsigned int *v11; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // r9
  int v15; // r9d
  int v17; // [rsp+20h] [rbp-49h]
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-21h] BYREF
  __int128 v20; // [rsp+58h] [rbp-11h] BYREF
  __int128 v21; // [rsp+68h] [rbp-1h]
  __int128 v22; // [rsp+78h] [rbp+Fh]
  __int64 v23; // [rsp+88h] [rbp+1Fh]
  char v24; // [rsp+D0h] [rbp+67h] BYREF
  int v25; // [rsp+D8h] [rbp+6Fh]
  int i; // [rsp+E8h] [rbp+7Fh]

  v25 = a2;
  v3 = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  LODWORD(v18) = 0;
  v22 = 0LL;
  v24 = 0;
  if ( BugCheckParameter3 == CmpMasterHive )
  {
    return 0;
  }
  v7 = 0LL;
  v8 = *(_DWORD *)(BugCheckParameter3 + 280) >> 3;
  p_BitMapHeader = 0LL;
  v10 = (((v8 + 7) >> 3) + 7) & 0xFFFFFFF8;
  if ( (a2 & 0x80000) != 0 )
  {
    v11 = (unsigned int *)guard_dispatch_icall_no_overrides(v10, 0LL, 1649167683LL);
    v7 = (__int64)v11;
    if ( !v11 )
    {
      v6 = -1073741670;
      SetFailureLocation(a3, 0, 11, -1073741670, 0);
      return v6;
    }
    BitMapHeader.SizeOfBitMap = v8;
    BitMapHeader.Buffer = v11;
    p_BitMapHeader = &BitMapHeader;
    RtlClearAllBits(&BitMapHeader);
    a2 = v25;
  }
  v12 = a2 & 0x10000;
  for ( i = a2 & 0x10000; ; v12 = i )
  {
    if ( v12 )
    {
      if ( p_BitMapHeader )
      {
        RtlClearAllBits(p_BitMapHeader);
      }
      v13 = HvCheckHive(BugCheckParameter3, a2, a3, p_BitMapHeader, (__int64)&v20, a3);
      v6 = v13;
      if ( v13 < 0 )
      {
        v17 = 16;
        goto LABEL_26;
      }
      if ( (int)v20 + (int)v21 + (int)v22 > (unsigned int)CmpReorganizeLimit )
      {
        *(_DWORD *)(BugCheckParameter3 + 4120) |= 0x400u;
      }
      a2 = v25;
      *(_QWORD *)(BugCheckParameter3 + 4760) = v23;
    }
    if ( *(int *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL) < 0 )
    {
      break;
    }
    v13 = CmpValidateHiveSecurityDescriptors(BugCheckParameter3, a2, &v24, (__int64)p_BitMapHeader, a3);
    v6 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != -2147483606 )
      {
        if ( v13 != -1073741267 )
        {
          v17 = 48;
          goto LABEL_26;
        }
        goto LABEL_24;
      }
      v3 = 1;
    }
    v13 = CmpCheckRegistry2(
            BugCheckParameter3,
            v25,
            *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL),
            v14,
            v24,
            p_BitMapHeader,
            a3,
            (int *)&v18);
    v6 = v13;
    if ( v13 >= 0 )
    {
      goto LABEL_29;
    }
    if ( v13 == -2147483606 )
    {
      v3 = 1;
LABEL_29:
      *(_DWORD *)(BugCheckParameter3 + 4772) = v18;
      v6 = v3 != 0 ? 0x8000002A : 0;
      goto LABEL_32;
    }
    if ( v13 != -1073741267 )
    {
      v17 = 64;
LABEL_26:
      v15 = v13;
      goto LABEL_31;
    }
LABEL_24:
    a2 = v25;
    v3 = 1;
  }
  v6 = -1073741492;
  v17 = 32;
  v15 = -1073741492;
LABEL_31:
  SetFailureLocation(a3, 0, 11, v15, v17);
LABEL_32:
  if ( v7 )
  {
    guard_dispatch_icall_no_overrides(v7, v10);
  }
  return v6;
}
