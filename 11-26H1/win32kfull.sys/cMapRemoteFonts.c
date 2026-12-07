/*
 * XREFs of cMapRemoteFonts
 * Callers:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 *     NtGdiAddRemoteFontToDC
 * Callees:
 *     ??0SectionObj@Gre@@QEAA@PEAT_LARGE_INTEGER@@@Z
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_K@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall cMapRemoteFonts(__int64 *a1, unsigned int a2, _QWORD *a3, int a4)
{
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // r15
  __int64 v11; // r13
  __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned __int64 *v15; // r13
  _QWORD *v16; // r12
  unsigned __int64 v17; // rbx
  _QWORD *v18; // r15
  int v19; // eax
  __int64 v20; // rax
  unsigned int v21; // ebx
  int v22; // [rsp+30h] [rbp-108h] BYREF
  int v23; // [rsp+38h] [rbp-100h]
  int v24; // [rsp+40h] [rbp-F8h]
  int v25; // [rsp+44h] [rbp-F4h] BYREF
  __int64 v26; // [rsp+48h] [rbp-F0h] BYREF
  int v27; // [rsp+50h] [rbp-E8h]
  unsigned int v28; // [rsp+54h] [rbp-E4h]
  _QWORD *v29; // [rsp+58h] [rbp-E0h]
  unsigned __int64 v30; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-C8h]
  unsigned __int64 v33; // [rsp+78h] [rbp-C0h]
  __int64 v34; // [rsp+80h] [rbp-B8h]
  int v35; // [rsp+88h] [rbp-B0h]
  int v36; // [rsp+90h] [rbp-A8h] BYREF
  __int64 *v37; // [rsp+98h] [rbp-A0h]
  void *v38; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v39; // [rsp+A8h] [rbp-90h]
  __int64 *v40; // [rsp+B0h] [rbp-88h]
  union _LARGE_INTEGER v41; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-78h]
  _QWORD *v43; // [rsp+D0h] [rbp-68h]
  unsigned __int64 v44; // [rsp+E0h] [rbp-58h] BYREF
  int v45; // [rsp+E8h] [rbp-50h]

  v29 = a3;
  v5 = a2;
  v40 = a1;
  v38 = a3;
  v37 = a1;
  v23 = a2;
  v43 = a3;
  v27 = 0;
  v6 = *a1;
  v39 = v6;
  v42 = v6;
  *a1 = 0LL;
  if ( a2 - 12 > 0xFFFFFF4 || !a3 )
  {
    return 0LL;
  }
  memset_0(a3, 0, 0x80uLL);
  if ( a4 == 1 )
  {
    v44 = 0LL;
    v45 = 0;
    GreProbeAndReadFromUntrustedVa((__int64)&v44, 12LL, v6, 12LL, 4LL);
    v9 = HIDWORD(v44);
    v22 = HIDWORD(v44);
    if ( HIDWORD(v44) > 3 )
    {
      return 0LL;
    }
    if ( !HIDWORD(v44) )
    {
      v27 = 1;
      v22 = 2;
      v9 = 2;
    }
  }
  else
  {
    v22 = 1;
    v9 = 1;
  }
  v28 = (4 * v9 + 15) & 0xFFFFFFF8;
  if ( (unsigned int)v5 < v28 )
  {
    return 0LL;
  }
  v10 = v5;
  v41.QuadPart = v5;
  Gre::SectionObj::SectionObj((Gre::SectionObj *)&v26, &v41, v7, v8);
  if ( !v26 )
  {
LABEL_17:
    Gre::SectionObj::~SectionObj((__int64)&v26);
    return 0LL;
  }
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 6;
  v30 = 0LL;
  if ( !(unsigned __int8)Gre::MapViewOfSectionObj::Map((__int64)&v31, v26, 1LL, v5, (__int64)&v30) )
  {
    goto LABEL_31;
  }
  v11 = v33;
  v12 = v33;
  v30 = v33;
  v13 = v39;
  if ( v39 >= v33 && v39 < v33 + v34 )
  {
    goto LABEL_15;
  }
  if ( v33 >= v39 )
  {
    if ( a4 == 2 )
    {
      v10 = v5 - 16;
    }
    if ( v33 < v10 + v39 )
    {
LABEL_15:
      if ( v35 != 6 )
      {
        Gre::MapViewOfSectionObj::Unmap((__int64)&v31);
      }
      goto LABEL_17;
    }
  }
  if ( a4 == 2 )
  {
    LODWORD(v5) = v5 - 16;
    v23 = v5;
    v11 = v33 + 16;
    v44 = v33 + 16;
    v36 = 0;
    v25 = v5;
    GreProbeAndWriteToUntrustedVa(v33, 4LL, (__int64)&v36, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(v12 + 4, 4LL, (__int64)&v22, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(v12 + 8, 4LL, (__int64)&v25, 4LL, 1LL);
    v24 = 1;
    v13 = v39;
  }
  GreProbeAndCopyToAndFromUntrustedVa(v11, v34, v13, (unsigned int)v5);
  v24 = 1;
  v15 = (unsigned __int64 *)v40;
  if ( v27 )
  {
    v25 = 0;
    GreProbeAndWriteToUntrustedVa(v12, 4LL, (__int64)&v25, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(v12 + 4, 4LL, (__int64)&v22, 4LL, 1LL);
  }
  v16 = v29;
  if ( !(unsigned __int8)Gre::MapViewOfSectionObj::Unmap((__int64)&v31)
    || !(unsigned __int8)Gre::MapViewOfSectionObj::Map((__int64)&v31, v26, 5LL, 0LL) )
  {
LABEL_31:
    Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v31);
    goto LABEL_17;
  }
  v17 = v33;
  v18 = v43;
  v43[13] = v33;
  v16[2] = v17 + v28;
  v19 = v5 + 16;
  if ( a4 != 2 )
  {
    v19 = v5;
  }
  *((_DWORD *)v16 + 6) = v19 - v28;
  v18[11] = v34;
  *((_DWORD *)v18 + 24) = 0;
  *((_DWORD *)v18 + 25) = 1;
  v20 = v26;
  v26 = 0LL;
  v16[4] = v20;
  *((_DWORD *)v18 + 28) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v16[9] = v31;
  *v15 = v17;
  v33 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 6;
  v21 = v22;
  Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v31);
  Gre::SectionObj::~SectionObj((__int64)&v26);
  return v21;
}
