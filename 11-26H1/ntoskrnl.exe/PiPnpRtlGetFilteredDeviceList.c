/*
 * XREFs of PiPnpRtlGetFilteredDeviceList
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDmGetCmObjectConstraintListFromCache
 *     PiDmGetObjectList
 *     RtlInitUnicodeStringEx
 *     wcschr
 */

__int64 __fastcall PiPnpRtlGetFilteredDeviceList(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  bool v4; // cf
  char v5; // al
  int inited; // ebx
  _WORD *v9; // r9
  char v10; // al
  const wchar_t *v11; // rax
  int v12; // ebx
  const WCHAR *Pool2; // r14
  WCHAR *v14; // r10
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  WCHAR *v18; // rcx
  __int64 v19; // r8
  WCHAR *v20; // rcx
  ULONG v21; // edx
  WCHAR *v22; // rcx
  wchar_t *v23; // rax
  _WORD *v24; // r9
  char v25; // al
  const WCHAR *v26; // rdx
  _WORD *v27; // r9
  char v28; // al
  int ObjectList; // eax
  unsigned int v30; // [rsp+20h] [rbp-79h]
  unsigned int v31; // [rsp+20h] [rbp-79h]
  _DWORD *v32; // [rsp+28h] [rbp-71h]
  _DWORD *v33; // [rsp+28h] [rbp-71h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-59h] BYREF
  __int64 (__fastcall *v35)(); // [rsp+50h] [rbp-49h] BYREF
  __int128 *v36; // [rsp+58h] [rbp-41h]
  __int64 v37; // [rsp+60h] [rbp-39h]
  __int128 v38; // [rsp+68h] [rbp-31h] BYREF
  __int128 v39; // [rsp+78h] [rbp-21h]
  __int128 v40; // [rsp+88h] [rbp-11h] BYREF
  __int128 v41; // [rsp+98h] [rbp-1h]
  __int128 v42; // [rsp+A8h] [rbp+Fh]

  v1 = *(_DWORD *)(a1 + 24);
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  DestinationString = 0LL;
  if ( (v1 & 0x7C) != 0 )
  {
    return (unsigned int)-1073741802;
  }
  if ( (v1 & 1) != 0 )
  {
    v11 = *(const wchar_t **)(a1 + 16);
    if ( !v11 )
    {
      return (unsigned int)-1073741811;
    }
    v12 = 0;
    while ( v11 )
    {
      if ( !*v11 )
      {
        return (unsigned int)-1073741811;
      }
      if ( *v11 == 92 )
      {
        return (unsigned int)-1073741811;
      }
      if ( (unsigned int)++v12 > 2 )
      {
        return (unsigned int)-1073741811;
      }
      v23 = wcschr(v11, 0x5Cu);
      if ( !v23 )
      {
        break;
      }
      v11 = v23 + 1;
    }
    Pool2 = (const WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'GpnP');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v14 = *(WCHAR **)(a1 + 16);
    v15 = 200LL;
    v16 = 200LL;
    v17 = 2147483646LL;
    v18 = (WCHAR *)Pool2;
    v19 = 0LL;
    do
    {
      if ( !v17 )
      {
        goto LABEL_23;
      }
      if ( !*v14 )
      {
        break;
      }
      *v18++ = *v14++;
      --v17;
      ++v19;
      --v16;
    }
    while ( v16 );
    if ( v16 )
    {
LABEL_23:
      *v18 = 0;
      v15 = 200 - v19;
      v20 = (WCHAR *)&Pool2[v19];
      inited = 0;
      goto LABEL_24;
    }
    *(v18 - 1) = 0;
    inited = -2147483643;
    *Pool2 = 0;
    v20 = (WCHAR *)Pool2;
LABEL_24:
    if ( inited >= 0 )
    {
      if ( v15 < 2 )
      {
        inited = -1073741811;
      }
      else
      {
        *(_DWORD *)v20 = 92;
        inited = RtlInitUnicodeStringEx(&DestinationString, Pool2);
        if ( inited >= 0 )
        {
          v24 = *(_WORD **)(a1 + 48);
          *(_QWORD *)&v38 = &DestinationString;
          v25 = BYTE1(*(_DWORD *)(a1 + 24)) & 1;
          *(_DWORD *)((char *)&v38 + 9) = 0;
          BYTE8(v38) = v25;
          v39 = *(_OWORD *)(a1 + 32);
          v35 = (__int64 (__fastcall *)())&PiPnpRtlEnumeratorFilterCallback;
          v36 = &v38;
          v32 = *(_DWORD **)(a1 + 64);
          v30 = *(_DWORD *)(a1 + 56);
          *(_WORD *)((char *)&v38 + 13) = 0;
          HIBYTE(v38) = 0;
          v37 = 1LL;
          inited = PiDmGetObjectList(1, (__int64)PiDmCmObjectMatchCallback, (__int64)&v35, v24, v30, v32);
        }
      }
    }
    v21 = 1198550608;
    v22 = (WCHAR *)Pool2;
LABEL_26:
    ExFreePoolWithTag(v22, v21);
    return (unsigned int)inited;
  }
  if ( (v1 & 2) == 0 )
  {
    if ( (v1 & 0x80u) == 0 )
    {
      v9 = *(_WORD **)(a1 + 48);
      v4 = (v1 & 0x100) != 0;
      v37 = 1LL;
      v10 = BYTE8(v38);
      if ( v4 )
      {
        v10 = 1;
      }
      BYTE8(v38) = v10;
      v39 = *(_OWORD *)(a1 + 32);
      v35 = (__int64 (__fastcall *)())&PiPnpRtlEnumeratorFilterCallback;
      v36 = &v38;
      return (unsigned int)PiDmGetObjectList(
                             1,
                             (__int64)PiDmCmObjectMatchCallback,
                             (__int64)&v35,
                             v9,
                             *(_DWORD *)(a1 + 56),
                             *(_DWORD **)(a1 + 64));
    }
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
    {
      v4 = (v1 & 0x100) != 0;
      v5 = BYTE8(v38);
      if ( v4 )
      {
        v5 = 1;
      }
      BYTE8(v38) = v5;
      v39 = *(_OWORD *)(a1 + 32);
      return (unsigned int)PiDmGetCmObjectConstraintListFromCache(
                             4,
                             v3,
                             (__int64)&PiPnpRtlEnumeratorFilterCallback,
                             (__int64)&v38,
                             *(_WORD **)(a1 + 48),
                             *(_DWORD *)(a1 + 56),
                             *(int **)(a1 + 64));
    }
    return (unsigned int)-1073741811;
  }
  v26 = *(const WCHAR **)(a1 + 16);
  if ( !v26 )
  {
    return (unsigned int)-1073741811;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, v26);
  if ( inited >= 0 )
  {
    v27 = *(_WORD **)(a1 + 48);
    *(_QWORD *)&v40 = &DestinationString;
    v28 = BYTE1(*(_DWORD *)(a1 + 24)) & 1;
    *(_DWORD *)((char *)&v40 + 9) = 0;
    BYTE8(v40) = v28;
    v42 = *(_OWORD *)(a1 + 32);
    v35 = PiPnpRtlServiceFilterCallback;
    v36 = &v40;
    v33 = *(_DWORD **)(a1 + 64);
    v31 = *(_DWORD *)(a1 + 56);
    *(_WORD *)((char *)&v40 + 13) = 0;
    HIBYTE(v40) = 0;
    v41 = 0uLL;
    v37 = 1LL;
    ObjectList = PiDmGetObjectList(1, (__int64)PiDmCmObjectMatchCallback, (__int64)&v35, v27, v31, v33);
    v22 = (WCHAR *)v41;
    inited = ObjectList;
    if ( (_QWORD)v41 )
    {
      v21 = 0;
      goto LABEL_26;
    }
  }
  return (unsigned int)inited;
}
