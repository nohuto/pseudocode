/*
 * XREFs of RtlCanonicalizeDomainName
 * Callers:
 *     RtlEqualDomainName
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     iswctype
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlCreateUnicodeString
 *     RtlFreeHeap_0
 *     RtlIpv4StringToAddressW
 *     RtlIpv6AddressToStringW
 *     RtlIpv6StringToAddressExW
 *     RtlpIdnToUnicodeWorker
 *     RtlpNameprepAsciiRealWorker
 *     RtlpSysVolFree
 *     swprintf_s
 *     towlower
 */

__int64 __fastcall RtlCanonicalizeDomainName(PUNICODE_STRING DestinationString, const void **a2, BOOLEAN a3)
{
  unsigned int v3; // r15d
  _UNICODE_STRING *v6; // rsi
  unsigned int v7; // eax
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  USHORT *v10; // rbx
  unsigned __int16 v11; // r14
  unsigned __int16 v12; // r12
  __int16 v13; // cx
  int v14; // esi
  int v15; // eax
  int v16; // edx
  __int16 v17; // r14
  int v18; // eax
  __int16 v19; // cx
  ULONG v20; // edi
  wchar_t *v21; // rax
  wchar_t *v22; // rbx
  unsigned int v23; // ebx
  unsigned int v25; // r14d
  const WCHAR *v26; // r12
  WCHAR *Heap_0; // rbx
  wchar_t *v28; // rax
  wchar_t *v29; // rdi
  unsigned int v30; // esi
  int v31; // eax
  int v32; // r14d
  __int64 i; // rdi
  PVOID v34; // rax
  void *v35; // rbx
  int v36; // edi
  wchar_t *v37; // rbx
  BOOLEAN UnicodeString; // al
  unsigned int v39; // ecx
  UCHAR s_b1; // al
  unsigned int v41; // eax
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  USHORT Port[2]; // [rsp+50h] [rbp-B0h] BYREF
  in_addr Addr; // [rsp+54h] [rbp-ACh] BYREF
  ULONG ScopeId[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v47; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v48; // [rsp+64h] [rbp-9Ch] BYREF
  PUNICODE_STRING DestinationStringa; // [rsp+68h] [rbp-98h]
  in6_addr Address; // [rsp+70h] [rbp-90h] BYREF
  wchar_t Buffer[24]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR S[65]; // [rsp+B0h] [rbp-50h] BYREF
  char v53; // [rsp+132h] [rbp+32h] BYREF
  WCHAR SourceString[256]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR AddressString[256]; // [rsp+340h] [rbp+240h] BYREF
  wchar_t v56[256]; // [rsp+540h] [rbp+440h] BYREF

  DestinationStringa = DestinationString;
  Addr = 0;
  ScopeId[0] = 0;
  v3 = 256;
  Port[0] = 0;
  v48 = 256;
  v47 = 256;
  v6 = DestinationString;
  Address = 0LL;
  if ( a2 )
  {
    v7 = *(unsigned __int16 *)a2;
    if ( (unsigned __int16)v7 > 0x200u )
    {
      v7 = 512;
    }
    v8 = (unsigned __int16)v7;
    v9 = v7;
    memmove(AddressString, a2[1], v7);
    if ( (unsigned __int64)(v8 + 2) <= 0x200 )
    {
      AddressString[v9 >> 1] = 0;
    }
    if ( (_WORD)v8 == 512 )
    {
      return 3221227286LL;
    }
    v6 = DestinationStringa;
  }
  if ( RtlIpv6StringToAddressExW(AddressString, &Address, ScopeId, Port) >= 0 && !Port[0] )
  {
    if ( Address.u.Word[0]
      || __PAIR32__(Address.u.Word[1], 0) != Address.u.Word[2]
      || __PAIR32__(Address.u.Word[3], 0) != Address.u.Word[4]
      || Address.u.Word[5] != 0xFFFF )
    {
      v20 = ScopeId[0];
      goto LABEL_32;
    }
    v20 = ScopeId[0];
    if ( ScopeId[0] )
    {
LABEL_32:
      v21 = RtlIpv6AddressToStringW(&Address, S);
      v22 = v21;
      if ( v20 )
      {
        v22 = &v21[swprintf_s(v21, (&v53 - (char *)v21) >> 1, L"%%%u", v20)];
      }
      v23 = v22 - S + 1;
      if ( v23 <= 0x100 )
      {
        memmove(SourceString, S, 2LL * v23);
        if ( !RtlCreateUnicodeString(v6, SourceString) )
        {
          return 3221225495LL;
        }
        return 0LL;
      }
      return 3221225485LL;
    }
    s_b1 = Address.u.Byte[12];
    Addr = *(in_addr *)&Address.u.Word[6];
LABEL_74:
    v41 = ((2LL
          * swprintf_s(
              Buffer,
              0x10uLL,
              L"%u.%u.%u.%u",
              s_b1,
              Addr.S_un.S_un_b.s_b2,
              Addr.S_un.S_un_b.s_b3,
              Addr.S_un.S_un_b.s_b4)) >> 1)
        + 1;
    if ( v41 <= 0x100 )
    {
      memmove(SourceString, Buffer, 2LL * v41);
      if ( !RtlCreateUnicodeString(DestinationStringa, SourceString) )
      {
        return 3221225495LL;
      }
      return 0LL;
    }
    return 3221225485LL;
  }
  *(_QWORD *)ScopeId = 0LL;
  if ( RtlIpv4StringToAddressW(AddressString, a3, (LPCWSTR *)ScopeId, &Addr) >= 0 )
  {
    if ( **(_WORD **)ScopeId == 58 )
    {
      v10 = (USHORT *)(*(_QWORD *)ScopeId + 2LL);
      v11 = 0;
      v12 = 10;
      if ( *(_WORD *)(*(_QWORD *)ScopeId + 2LL) == 48 )
      {
        v13 = *(_WORD *)(*(_QWORD *)ScopeId + 4LL);
        v10 = (USHORT *)(*(_QWORD *)ScopeId + 4LL);
        if ( v13 == 120 || (v12 = 8, v13 == 88) )
        {
          v12 = 16;
          v10 = (USHORT *)(*(_QWORD *)ScopeId + 6LL);
        }
      }
      Port[0] = *v10;
      while ( 1 )
      {
        v14 = *v10++;
        if ( !(_WORD)v14 )
        {
          break;
        }
        if ( (unsigned __int16)v14 < 0x80u && iswctype(v14, 4u) && (unsigned __int16)(v14 - 48) < v12 )
        {
          if ( v14 + v11 * (unsigned int)v12 - 48 > 0xFFFF )
          {
            goto LABEL_40;
          }
          v11 = v14 + v11 * v12 - 48;
        }
        else
        {
          if ( v12 != 16 || (unsigned __int16)v14 >= 0x80u || !iswctype(v14, 0x80u) )
          {
            goto LABEL_40;
          }
          v15 = iswctype(v14, 2u);
          v16 = 65;
          if ( v15 )
          {
            v16 = 97;
          }
          if ( v14 + 16 * (unsigned int)v11 - v16 + 10 > 0xFFFF )
          {
            goto LABEL_40;
          }
          v17 = 16 * v11;
          v18 = iswctype(v14, 2u);
          v19 = 65;
          if ( v18 )
          {
            v19 = 97;
          }
          v11 = v14 - v19 + (v17 | 0xA);
        }
      }
      if ( !Port[0] )
      {
        goto LABEL_40;
      }
    }
    else
    {
      if ( **(_WORD **)ScopeId )
      {
        goto LABEL_40;
      }
      v11 = 0;
    }
    if ( !__ROR2__(v11, 8) )
    {
      s_b1 = Addr.S_un.S_un_b.s_b1;
      goto LABEL_74;
    }
  }
LABEL_40:
  v25 = *(unsigned __int16 *)a2;
  v26 = (const WCHAR *)a2[1];
  Heap_0 = (WCHAR *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x3FEuLL);
  v28 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x406uLL);
  v29 = v28;
  v30 = -1073741801;
  if ( Heap_0 && v28 )
  {
    v31 = RtlpNameprepAsciiRealWorker(0, v26, v25 >> 1, v56, (int *)&v47, 1, Heap_0, v43, v28);
    v3 = v47;
    v32 = v31;
  }
  else
  {
    v32 = -1073741801;
    if ( !Heap_0 )
    {
      goto LABEL_45;
    }
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
LABEL_45:
  if ( v29 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v29);
  }
  if ( v32 < 0 )
  {
    return (unsigned int)v32;
  }
  for ( i = 0LL; (unsigned int)i < v3; *v37 = towlower(*v37) )
  {
    v37 = &v56[i];
    i = (unsigned int)(i + 1);
  }
  v34 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x3FEuLL);
  v35 = v34;
  if ( !v34 )
  {
    return v30;
  }
  v36 = RtlpIdnToUnicodeWorker(0, v56, v3, SourceString, (int *)&v48, v34, v42);
  RtlpSysVolFree(v35);
  if ( v36 < 0 )
  {
    return (unsigned int)v36;
  }
  if ( v48 == 256 )
  {
    return 3221227286LL;
  }
  if ( 2 * (unsigned __int64)v48 >= 0x200 )
  {
    _report_rangecheckfailure();
  }
  SourceString[v48] = 0;
  UnicodeString = RtlCreateUnicodeString(DestinationStringa, SourceString);
  v39 = 0;
  if ( !UnicodeString )
  {
    return (unsigned int)-1073741801;
  }
  return v39;
}
