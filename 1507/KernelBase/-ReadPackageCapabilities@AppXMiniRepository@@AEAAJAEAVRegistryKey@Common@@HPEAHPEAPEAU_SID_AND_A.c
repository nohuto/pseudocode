/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180032174
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800324A4 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180033890 (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::ReadPackageCapabilities(
        AppXMiniRepository *this,
        HKEY *a2,
        int a3,
        int *a4,
        struct _SID_AND_ATTRIBUTES **a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  HKEY v9; // rcx
  struct _SID_AND_ATTRIBUTES *v11; // rbx
  void *v12; // r15
  int v13; // eax
  unsigned int v14; // ecx
  int Value; // eax
  __int64 v16; // r13
  unsigned __int64 v17; // r12
  unsigned int v18; // ecx
  char *v19; // r13
  char *v20; // rsi
  char *v21; // rax
  char *v22; // r14
  unsigned int v23; // r12d
  size_t v24; // r8
  __int64 v25; // r12
  char *v26; // r14
  DWORD v27; // edx
  __int64 v28; // rcx
  struct _SID_AND_ATTRIBUTES *v29; // rax
  HKEY v31; // rcx
  int v32; // ecx
  bool v33; // zf
  unsigned int *v34; // rax
  unsigned int *lpData; // [rsp+20h] [rbp-A9h]
  DWORD cbData; // [rsp+30h] [rbp-99h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-95h] BYREF
  size_t Size; // [rsp+38h] [rbp-91h] BYREF
  unsigned int *v39; // [rsp+40h] [rbp-89h]
  char *v40; // [rsp+48h] [rbp-81h]
  unsigned int v41; // [rsp+50h] [rbp-79h] BYREF
  void *Src; // [rsp+58h] [rbp-71h]
  int v43; // [rsp+60h] [rbp-69h]
  int *v44; // [rsp+68h] [rbp-61h]
  struct _SID_AND_ATTRIBUTES **v45; // [rsp+70h] [rbp-59h]
  _BYTE Sid[80]; // [rsp+80h] [rbp-49h] BYREF

  v6 = 0;
  v39 = a6;
  v44 = a4;
  v9 = *a2;
  v11 = 0LL;
  v45 = a5;
  Size = 0LL;
  Src = 0LL;
  v12 = 0LL;
  v41 = 0;
  v43 = 0;
  cbData = 4;
  v13 = RegQueryValueExW(v9, L"CapabilityCount", 0LL, 0LL, Data, &cbData);
  if ( v13 > 0 )
    v13 = (unsigned __int16)v13 | 0x80070000;
  if ( v13 == -2147024894 )
  {
    v14 = 0;
    v13 = 0;
    *(_DWORD *)Data = 0;
  }
  else
  {
    v14 = *(_DWORD *)Data;
  }
  if ( v13 < 0 )
    goto LABEL_36;
  if ( !v14 )
  {
    if ( !a3 )
    {
      *a4 = 0;
      goto LABEL_31;
    }
    v31 = *a2;
    cbData = 4;
    v13 = RegQueryValueExW(v31, L"FullTrust", 0LL, 0LL, (LPBYTE)&Size, &cbData);
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    if ( v13 == -2147024894 )
    {
      v13 = 0;
      v32 = 0;
    }
    else
    {
      v32 = Size;
    }
    if ( v13 >= 0 )
    {
      v33 = v32 == 1;
      v14 = *(_DWORD *)Data;
      *a4 = v33;
LABEL_31:
      v34 = v39;
      *a5 = 0LL;
      *v34 = v14;
LABEL_32:
      Value = v6;
LABEL_33:
      v6 = Value;
      goto LABEL_23;
    }
LABEL_36:
    v6 = v13;
    goto LABEL_32;
  }
  if ( v14 > 0x78 )
  {
    v6 = -2147024809;
    goto LABEL_32;
  }
  Value = Common::RegistryKey::GetValue(
            (Common::RegistryKey *)a2,
            L"CapabilitySids",
            72LL * v14,
            (struct Common::ByteBuffer *)&v41,
            lpData);
  if ( Value < 0
    || (v16 = v41,
        v17 = v41 + (unsigned __int64)(unsigned int)(8 * *(_DWORD *)Data) + 12LL * *(unsigned int *)Data,
        Value = Common::GlobalHeap::Alloc(v17, (void **)&Size),
        v11 = (struct _SID_AND_ATTRIBUTES *)Size,
        Value < 0) )
  {
    v12 = Src;
    goto LABEL_33;
  }
  memset_0((void *)Size, 0, v17);
  v18 = *(_DWORD *)Data;
  v12 = Src;
  v19 = (char *)Src + v16;
  cbData = 0;
  v20 = (char *)(((unsigned __int64)&v11[*(unsigned int *)Data].Sid + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  v21 = (char *)v11 + v17;
  v40 = (char *)v11 + v17;
  v22 = (char *)Src;
  if ( *(_DWORD *)Data )
  {
    while ( 1 )
    {
      v23 = (_DWORD)v19 - (_DWORD)v22;
      if ( (unsigned int)((_DWORD)v19 - (_DWORD)v22) <= 0xC )
        goto LABEL_40;
      memset_0(Sid, 0, 0x44uLL);
      v24 = v23;
      if ( v23 > 0x44 )
        v24 = 68LL;
      memcpy_0(Sid, v22, v24);
      LODWORD(Size) = RtlLengthSid(Sid);
      if ( (unsigned int)Size >= v23 )
        goto LABEL_40;
      if ( (unsigned int)Size > (int)v40 - (int)v20 )
        goto LABEL_40;
      if ( !RtlValidSid(Sid) )
        goto LABEL_40;
      v25 = (unsigned int)Size;
      memcpy_0(v20, v22, (unsigned int)Size);
      v26 = &v22[v25];
      if ( (unsigned int)((_DWORD)v19 - (_DWORD)v26) < 4 )
        goto LABEL_40;
      v28 = cbData++;
      v27 = cbData;
      v11[v28].Sid = v20;
      v11[v28].Attributes = *(_DWORD *)v26;
      v20 = (char *)((unsigned __int64)&v20[v25 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
      v18 = *(_DWORD *)Data;
      v22 = v26 + 4;
      if ( v27 >= *(_DWORD *)Data )
      {
        v21 = v40;
        break;
      }
    }
  }
  if ( v22 != v19 || v20 > v21 )
  {
LABEL_40:
    Value = -2147023559;
    goto LABEL_33;
  }
  v29 = v11;
  v11 = 0LL;
  *v45 = v29;
  *v39 = v18;
  *v44 = 0;
LABEL_23:
  Common::GlobalHeap::Free(v12);
  Common::GlobalHeap::Free(v11);
  return v6;
}
