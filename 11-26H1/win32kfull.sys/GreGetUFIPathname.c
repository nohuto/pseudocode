/*
 * XREFs of ?GreGetUFIPathname@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAKPEAGK1KPEAH1PEAX31@Z
 * Callers:
 *     NtGdiGetUFIPathname
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_K@Z
 *     ?ppfeGetPFEFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     memmove
 */

__int64 __fastcall GreGetUFIPathname(
        struct _UNIVERSAL_FONT_ID *a1,
        unsigned int *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5,
        char a6,
        int *a7,
        unsigned int *a8,
        void *a9,
        int *a10,
        unsigned int *a11)
{
  unsigned int v13; // esi
  struct PFE *PFEFromUFI; // rax
  __int64 v15; // rdx
  struct PFE *v16; // r12
  __int64 v17; // r15
  __int64 v18; // r13
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v21; // rcx
  unsigned __int16 *v22; // rax
  unsigned __int64 v23; // r13
  unsigned __int8 v24; // al
  size_t v26; // r8
  const struct PFF *v27; // r13
  unsigned int v28; // eax
  struct PFE *v29; // [rsp+30h] [rbp-48h]
  _QWORD v30[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v31; // [rsp+48h] [rbp-30h]
  unsigned __int64 v32; // [rsp+50h] [rbp-28h]
  int v33; // [rsp+58h] [rbp-20h]

  v13 = 1;
  PFEFromUFI = ppfeGetPFEFromUFI(a1, a6 & 5, 1);
  v16 = PFEFromUFI;
  v29 = PFEFromUFI;
  if ( !PFEFromUFI )
  {
    return 0LL;
  }
  v17 = *(_QWORD *)PFEFromUFI;
  if ( a5 )
  {
    *a5 = *(_DWORD *)(v17 + 36);
  }
  if ( a2 )
  {
    *a2 = *(_DWORD *)(v17 + 32);
  }
  if ( a3 )
  {
    v18 = *(unsigned int *)(v17 + 32);
    if ( (unsigned int)v18 > a4 )
    {
      return 0LL;
    }
    memmove(a3, *(const void **)(v17 + 24), 2 * v18);
    v19 = a4 - (unsigned int)v18;
    v20 = 2 * v19 == 0;
    v21 = 2 * v19;
    v22 = &a3[v18];
    if ( !v20 )
    {
      do
      {
        *(_BYTE *)v22 = 0;
        v22 = (unsigned __int16 *)((char *)v22 + 1);
        --v21;
      }
      while ( v21 );
    }
  }
  if ( a7 )
  {
    *a7 = *((_DWORD *)v16 + 3) & 0x40;
  }
  if ( (*((_DWORD *)v16 + 3) & 0x40) != 0 )
  {
    v23 = *(unsigned int *)(**(_QWORD **)(v17 + 208) + 24LL);
    if ( a8 )
    {
      *a8 = v23;
    }
    if ( a9 )
    {
      v30[0] = 0LL;
      v30[1] = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v33 = 6;
      v24 = Gre::MapViewOfSectionObj::Map((__int64)v30, *(_QWORD *)(**(_QWORD **)(v17 + 208) + 32LL), 4LL, 0LL);
      v13 = v24;
      if ( !v24 )
      {
        Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v30);
        return 0LL;
      }
      GreProbeForWriteToUntrustedVa((__int64)a9, v23, 1LL);
      if ( v32 < 0x10 )
      {
        v13 = 0;
      }
      else
      {
        v26 = v32 - 16;
        if ( v32 - 16 >= v23 )
        {
          v26 = v23;
        }
        memmove(a9, (const void *)(v31 + 16), v26);
      }
      Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v30);
    }
  }
  if ( v13 )
  {
    if ( a10 )
    {
      if ( a11 )
      {
        *a10 = 0;
        *a11 = 0;
        v27 = *(const struct PFF **)v16;
        if ( UmfdIsUmfdTrueTypePff(*(const struct PFF **)v16, v15) )
        {
          v28 = *((_DWORD *)v27 + 54);
          if ( v28 >= 4 && (v28 & 1) == 0 )
          {
            *a11 = (unsigned int)(*((_DWORD *)v29 + 22) - 1) >> 1;
            *a10 = 1;
          }
        }
      }
    }
  }
  return v13;
}
