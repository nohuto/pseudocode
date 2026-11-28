/*
 * XREFs of TcpipPcwCallback @ 0x1C0117AA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall TcpipPcwCallback(int a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  ULONG ActiveProcessorCount; // ecx
  __int64 v7; // r13
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // r12
  struct _PCW_BUFFER *v20; // rcx
  struct _PCW_DATA Data; // [rsp+38h] [rbp-59h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-49h] BYREF
  __int64 v24; // [rsp+58h] [rbp-39h] BYREF
  __int64 v25; // [rsp+60h] [rbp-31h]
  __int64 v26; // [rsp+68h] [rbp-29h]
  __int64 v27; // [rsp+70h] [rbp-21h]
  __int64 v28; // [rsp+78h] [rbp-19h]
  __int64 v29; // [rsp+80h] [rbp-11h]
  __int64 v30; // [rsp+88h] [rbp-9h]
  __int64 v31; // [rsp+90h] [rbp-1h]
  __int64 v32; // [rsp+98h] [rbp+7h]
  __int64 v33; // [rsp+A0h] [rbp+Fh]
  __int64 v34; // [rsp+A8h] [rbp+17h]

  v4 = 0;
  RtlInitUnicodeString(&DestinationString, L"default");
  v5 = a1 - 2;
  if ( !v5 )
  {
    Data.Data = 0LL;
LABEL_8:
    v20 = *(struct _PCW_BUFFER **)(a2 + 24);
    Data.Size = 88;
    return (unsigned int)PcwAddInstance(v20, &DestinationString, 0, 1u, &Data);
  }
  if ( v5 == 1 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount )
    {
      v7 = ActiveProcessorCount;
      v8 = v34;
      v9 = (char *)TcpipPerfDiagCounters + 16;
      v10 = v33;
      v11 = v32;
      v12 = v31;
      v13 = v30;
      v14 = v29;
      v15 = v28;
      v16 = v27;
      v17 = v26;
      v18 = v25;
      v19 = v24;
      do
      {
        v19 += *(v9 - 2);
        v24 = v19;
        v18 += *(v9 - 1);
        v25 = v18;
        v17 += *v9;
        v9 += 11;
        v26 = v17;
        v16 += *(v9 - 10);
        v27 = v16;
        v15 += *(v9 - 9);
        v28 = v15;
        v14 += *(v9 - 8);
        v29 = v14;
        v13 += *(v9 - 7);
        v30 = v13;
        v12 += *(v9 - 6);
        v31 = v12;
        v11 += *(v9 - 5);
        v32 = v11;
        v10 += *(v9 - 4);
        v33 = v10;
        v8 += *(v9 - 3);
        v34 = v8;
        --v7;
      }
      while ( v7 );
    }
    Data.Data = &v24;
    goto LABEL_8;
  }
  return v4;
}
