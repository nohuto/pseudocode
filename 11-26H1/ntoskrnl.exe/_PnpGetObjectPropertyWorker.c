/*
 * XREFs of _PnpGetObjectPropertyWorker
 * Callers:
 *     PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PiPnpRtlInterfaceFilterCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpOpenObjectRegKey
 *     _PnpValidatePropertyData
 *     _RegRtlOpenKeyTransacted
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall PnpGetObjectPropertyWorker(
        __int64 a1,
        __int64 a2,
        int a3,
        HANDLE a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        __int64 *a8,
        ULONG a9,
        ULONG *a10,
        int a11)
{
  __int64 *v12; // r12
  ULONG v14; // edx
  int v15; // ebx
  _WORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  wchar_t *v20; // rax
  wchar_t *Pool2; // rdi
  unsigned int v22; // ebx
  __int64 v23; // r14
  __int64 v24; // rax
  __int64 v25; // rcx
  ULONG *v26; // rdi
  ULONG v27; // esi
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  __int64 v31; // [rsp+90h] [rbp-80h] BYREF
  ULONG *v32; // [rsp+98h] [rbp-78h]
  ULONG v33; // [rsp+A0h] [rbp-70h] BYREF
  ULONG v34; // [rsp+A4h] [rbp-6Ch]
  int v35; // [rsp+A8h] [rbp-68h] BYREF
  HANDLE v36; // [rsp+B0h] [rbp-60h] BYREF
  HANDLE v37; // [rsp+B8h] [rbp-58h]
  __int64 v38; // [rsp+C0h] [rbp-50h]
  HANDLE Handle; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-40h]
  wchar_t pszDest[4]; // [rsp+E0h] [rbp-30h] BYREF
  __int64 v42; // [rsp+E8h] [rbp-28h]
  __int64 v43; // [rsp+F0h] [rbp-20h]
  int *v44; // [rsp+F8h] [rbp-18h]
  __int64 *v45; // [rsp+100h] [rbp-10h]
  ULONG v46; // [rsp+108h] [rbp-8h]
  int v47; // [rsp+10Ch] [rbp-4h]
  ULONG *v48; // [rsp+110h] [rbp+0h]
  int v49; // [rsp+118h] [rbp+8h]
  int v50; // [rsp+11Ch] [rbp+Ch]
  wchar_t P[64]; // [rsp+140h] [rbp+30h] BYREF

  v12 = a8;
  v38 = a1;
  v40 = a5;
  v37 = a4;
  v32 = a10;
  Handle = 0LL;
  if ( (_WORD)a11 )
  {
    return 3221225485LL;
  }
  if ( a8 )
  {
    v14 = a9;
    if ( !a9 )
    {
      v12 = 0LL;
    }
  }
  else
  {
    v14 = 0;
  }
  *a7 = 0;
  v34 = v14;
  *a10 = 0;
  v47 = 0;
  v50 = 0;
  if ( (unsigned int)(a3 - 1) > 0xA )
  {
LABEL_16:
    v15 = -1073741811;
    goto LABEL_8;
  }
  if ( !*(_QWORD *)(a1 + 8LL * a3 + 296) )
  {
    v15 = -1073741822;
    goto LABEL_8;
  }
  v49 = a11;
  *(_QWORD *)pszDest = a4;
  v42 = a5;
  v46 = v14;
  v43 = a6;
  v44 = a7;
  v45 = v12;
  v48 = a10;
  v15 = guard_dispatch_icall_no_overrides(a1, a2, (unsigned int)a3, 8LL, pszDest);
  if ( v15 == -1073741802 )
  {
    if ( !v37 )
    {
      v15 = PnpOpenObjectRegKey(v38, a2, a3, 33554433, 0, (__int64)&Handle);
      if ( v15 < 0 )
      {
        goto LABEL_8;
      }
      v37 = Handle;
    }
    *a7 = 0;
    *a10 = 0;
    v36 = 0LL;
    v35 = 0;
    v33 = 0;
    LOBYTE(v31) = 0;
    v17 = (_WORD *)v40;
    if ( v40 )
    {
      v18 = 85LL;
      while ( *v17 )
      {
        ++v17;
        if ( !--v18 )
        {
          goto LABEL_16;
        }
      }
    }
    v15 = RtlStringCchPrintfExW(
            pszDest,
            0x30uLL,
            0LL,
            0LL,
            0x800u,
            L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}\\%04lX",
            *(_DWORD *)a6,
            *(unsigned __int16 *)(a6 + 4),
            *(unsigned __int16 *)(a6 + 6),
            *(unsigned __int8 *)(a6 + 8),
            *(unsigned __int8 *)(a6 + 9),
            *(unsigned __int8 *)(a6 + 10),
            *(unsigned __int8 *)(a6 + 11),
            *(unsigned __int8 *)(a6 + 12),
            *(unsigned __int8 *)(a6 + 13),
            *(unsigned __int8 *)(a6 + 14),
            *(unsigned __int8 *)(a6 + 15),
            *(_DWORD *)(a6 + 16),
            v31);
    if ( v15 < 0 )
    {
      goto LABEL_33;
    }
    v36 = 0LL;
    v19 = 512LL;
    v20 = pszDest;
    while ( *v20 )
    {
      ++v20;
      if ( !--v19 )
      {
        v15 = -1073741811;
        goto LABEL_33;
      }
    }
    if ( (unsigned __int64)(512 - v19) >= 0x30 )
    {
      v22 = 512 - v19 + 12;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v22, 'RPNP');
      if ( !Pool2 )
      {
        v15 = -1073741801;
        goto LABEL_33;
      }
    }
    else
    {
      Pool2 = P;
      v22 = 59;
    }
    v23 = v38;
    v15 = RtlStringCchPrintfExW(Pool2, v22, 0LL, 0LL, 0x800u, L"%s\\%s", L"Properties", pszDest);
    if ( v15 >= 0 )
    {
      if ( v38 && (v24 = *(_QWORD *)(v38 + 224)) != 0 )
      {
        v25 = *(_QWORD *)(v24 + 8);
      }
      else
      {
        v25 = 0LL;
      }
      v15 = RegRtlOpenKeyTransacted((__int64)v37, Pool2, 0, 1u, &v36, v25);
      if ( v15 == -1073741444 )
      {
        v15 = -1073741772;
      }
    }
    if ( Pool2 && Pool2 != P )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( v15 == -1073741772 )
    {
      goto LABEL_32;
    }
    if ( v15 < 0 )
    {
      goto LABEL_33;
    }
    v27 = v34;
    v33 = v34;
    v28 = guard_dispatch_icall_no_overrides(v23, v36, v40, &v35, v12, &v33, &v31);
    v29 = v28;
    if ( v28 == -1073741772 || v28 == -1073741444 )
    {
LABEL_32:
      v15 = -1073741275;
    }
    else
    {
      if ( !v28 || v28 == -1073741789 )
      {
        v30 = (unsigned __int16)v35;
        v26 = v32;
        *a7 = (unsigned __int16)v35;
        if ( v30 != 1 )
        {
          *v26 = v33;
          if ( v29 || !v27 )
          {
            v15 = -1073741789;
          }
        }
        goto LABEL_34;
      }
      v15 = v28;
    }
LABEL_33:
    v26 = v32;
LABEL_34:
    if ( v36 )
    {
      ZwClose(v36);
    }
    if ( v15 >= 0 )
    {
      v15 = PnpValidatePropertyData(v12, *v26, *a7);
    }
  }
LABEL_8:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v15;
}
