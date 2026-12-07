/*
 * XREFs of IppMarkMulticastSourcesForQuery
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup
 * Callees:
 *     IppFindLocalMulticastSource
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppMarkMulticastSourcesForQuery(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v3; // r15
  char v4; // r14
  unsigned int v7; // ebp
  size_t v8; // r13
  _QWORD *v10; // rax
  const void *v11; // r12
  _QWORD *LocalMulticastSource; // rbx
  _QWORD *v13; // rax
  __int64 v14; // r8
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+8h]
  __int64 v17; // [rsp+90h] [rbp+18h]

  v17 = a3;
  v3 = (_QWORD *)(a1 + 104);
  v4 = 0;
  v7 = 0;
  v16 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL);
  ExtendedParameters = 0LL;
  while ( v7 < a2 )
  {
    v11 = (const void *)(a3 + v7 * (unsigned int)v8);
    LocalMulticastSource = IppFindLocalMulticastSource(v3, v11, v8);
    if ( !LocalMulticastSource )
    {
      if ( !*(_DWORD *)(a1 + 120) )
      {
        goto LABEL_18;
      }
      if ( *(_DWORD *)(a1 + 132) > 0x3E8u )
      {
        return 3221225626LL;
      }
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v13 = ExAllocatePool3(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v16 + 56), 'gnpI', &ExtendedParameters, 1u);
      LocalMulticastSource = v13;
      if ( !v13 )
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"multicast marking source (IPNG)");
        }
        return 3221225626LL;
      }
      memmove(v13 + 4, v11, v8);
      v10 = *(_QWORD **)(a1 + 112);
      if ( (_QWORD *)*v10 != v3 )
      {
        __fastfail(3u);
      }
      *LocalMulticastSource = v3;
      LocalMulticastSource[1] = v10;
      *v10 = LocalMulticastSource;
      *(_QWORD *)(a1 + 112) = LocalMulticastSource;
    }
    v4 = 1;
    if ( !*((_BYTE *)LocalMulticastSource + 28) )
    {
      *((_BYTE *)LocalMulticastSource + 28) = 1;
      ++*(_DWORD *)(a1 + 132);
    }
LABEL_18:
    a3 = v17;
    ++v7;
  }
  if ( v4 )
  {
    return 0LL;
  }
  else
  {
    return a2 != 0 ? 0xC0000001 : 0;
  }
}
