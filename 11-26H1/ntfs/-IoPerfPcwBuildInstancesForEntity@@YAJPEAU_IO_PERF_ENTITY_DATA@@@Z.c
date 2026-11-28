/*
 * XREFs of ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140245064
 * Callers:
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1400BA020 (-IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x140244F4C (-IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14024B0D8 (-IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEBGZZ @ 0x140033884 (-RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEBGZZ.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14011E31C (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

signed int __fastcall IoPerfPcwBuildInstancesForEntity(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // rsi
  signed int result; // eax
  UNICODE_STRING *v4; // r14
  PVOID v5; // rax
  __int64 i; // rdi
  __int64 v7; // rdi
  _WORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r13
  unsigned __int16 v11; // r12
  unsigned __int16 j; // r15
  PVOID v13; // rax
  _UNICODE_STRING *PoolWithTag; // rax
  _UNICODE_STRING *v15; // rdi
  int v16; // ecx
  _UNICODE_STRING **v17; // rax
  UNICODE_STRING String1; // [rsp+30h] [rbp-10h] BYREF
  char v19; // [rsp+88h] [rbp+48h] BYREF
  __int16 v20; // [rsp+90h] [rbp+50h]
  _WORD *v21; // [rsp+98h] [rbp+58h]

  v1 = (unsigned __int16)dword_1400989D8;
  v20 = dword_1400989D8;
  String1 = 0LL;
  v19 = 0;
  result = ((__int64 (__fastcall *)(struct _IO_PERF_ENTITY_DATA *, UNICODE_STRING *, char *))qword_140098AD8)(
             a1,
             &String1,
             &v19);
  if ( result >= 0 && String1.Length && String1.Buffer )
  {
    v4 = (UNICODE_STRING *)((char *)a1 + 144);
    if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)a1 + 9, 1u) )
    {
      if ( v19 )
        RtlFreeUnicodeString(&String1);
      if ( *((_BYTE *)a1 + 160) )
        return 0;
    }
    else
    {
      *((_BYTE *)a1 + 160) = 0;
      RtlFreeUnicodeString((PUNICODE_STRING)a1 + 9);
      if ( v19 )
      {
        *v4 = String1;
      }
      else
      {
        result = RtlDuplicateUnicodeString(1u, &String1, (PUNICODE_STRING)a1 + 9);
        if ( result < 0 )
          return result;
      }
    }
    if ( *((_QWORD *)a1 + 17)
      || (v5 = ExAllocatePoolWithTag((POOL_TYPE)1025, 456 * v1, Tag), (*((_QWORD *)a1 + 17) = v5) != 0LL) )
    {
      for ( i = qword_140098AB0; (__int64 *)i != &qword_140098AB0; i = *(_QWORD *)i )
      {
        if ( RtlEqualUnicodeString((PCUNICODE_STRING)a1 + 9, (PCUNICODE_STRING)(i + 16), 1u) )
        {
          *((_DWORD *)a1 + 29) = *(_DWORD *)(i + 32);
          goto LABEL_46;
        }
      }
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)1025, 0x28uLL, Tag);
      v15 = PoolWithTag;
      if ( !PoolWithTag )
        return -1073741670;
      v16 = dword_140098ACC;
      *((_DWORD *)a1 + 29) = dword_140098ACC;
      *(_DWORD *)&PoolWithTag[2].Length = v16;
      result = RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)a1 + 9, PoolWithTag + 1);
      if ( result >= 0 )
      {
        v17 = (_UNICODE_STRING **)qword_140098AB8;
        if ( *(__int64 **)qword_140098AB8 != &qword_140098AB0 )
          __fastfail(3u);
        *(_QWORD *)&v15->Length = &qword_140098AB0;
        v15->Buffer = (PWCH)v17;
        *v17 = v15;
        qword_140098AB8 = (__int64)v15;
LABEL_46:
        for ( j = 0; j < (unsigned __int16)v1; ++j )
        {
          v1 = *((_QWORD *)a1 + 17);
          v7 = 456LL * j;
          v8 = *(_WORD **)(qword_1400989D0 + 8LL * j);
          v21 = v8;
          if ( !v8 )
            return -1073741811;
          v9 = 0x7FFFFFFFLL;
          do
          {
            if ( !*v8 )
              break;
            ++v8;
            --v9;
          }
          while ( v9 );
          result = v9 == 0 ? 0xC000000D : 0;
          if ( !v9 )
            return result;
          v10 = v7 + v1;
          v11 = v4->Length + (v9 != 0 ? -2 - 2 * v9 + 8 : 8);
          if ( *(_QWORD *)(v7 + v1 + 16) && v11 > *(_WORD *)(v7 + v1 + 10) )
            RtlFreeUnicodeString((PUNICODE_STRING)(v10 + 8));
          if ( !*(_QWORD *)(v7 + v1 + 16) )
          {
            v13 = ExAllocatePoolWithTag((POOL_TYPE)1025, v11, Tag);
            if ( !v13 )
              return -1073741670;
            *(_OWORD *)(v10 + 8) = 0LL;
            *(_WORD *)(v10 + 10) = v11;
            *(_QWORD *)(v10 + 16) = v13;
          }
          result = RtlUnicodeStringPrintf(
                     (struct _UNICODE_STRING *)(v10 + 8),
                     L"%wZ%s%s",
                     (char *)a1 + 144,
                     L" | ",
                     v21);
          if ( result < 0 )
            return result;
          *(_DWORD *)(v7 + v1) = *((_DWORD *)a1 + 29) + j;
          *(_DWORD *)(v7 + v1 + 32) = 416;
          *(_QWORD *)(v7 + v1 + 24) = v7 + v1 + 40;
          LOWORD(v1) = v20;
        }
        if ( (unsigned int)(unsigned __int16)v1 + *((_DWORD *)a1 + 29) > dword_140098ACC )
          dword_140098ACC = (unsigned __int16)v1 + *((_DWORD *)a1 + 29);
        *((_BYTE *)a1 + 160) = 1;
        IoPerfPcwAddEntityToCache(a1);
        return 0;
      }
    }
    else
    {
      return -1073741670;
    }
  }
  else if ( *((_BYTE *)a1 + 160) )
  {
    return 0;
  }
  return result;
}
