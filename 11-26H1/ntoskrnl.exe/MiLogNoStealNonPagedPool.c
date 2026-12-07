/*
 * XREFs of MiLogNoStealNonPagedPool
 * Callers:
 *     MiUpdateNonPagedPoolNoSteal
 *     MmBuildMdlForNonPagedPool
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 *     KeGetEffectiveIrql
 */

__int64 __fastcall MiLogNoStealNonPagedPool(__int64 a1, __int64 a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 v7; // r8
  volatile signed __int32 *v8; // rax
  unsigned __int32 v9; // ecx
  __int64 result; // rax
  unsigned __int32 v11; // edx
  bool v12; // zf
  int v13; // eax
  unsigned __int32 v14; // r8d
  int v15; // edx
  unsigned __int32 v16; // edx
  unsigned __int64 v17; // r9
  signed __int32 v18; // eax
  unsigned __int32 v19; // r8d
  unsigned int v20; // r8d
  int v21; // edx
  int v22; // [rsp+20h] [rbp-69h]
  int v23; // [rsp+28h] [rbp-61h]
  __int64 v24; // [rsp+40h] [rbp-49h] BYREF
  __int64 v25; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v27; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v28; // [rsp+80h] [rbp-9h]
  __int64 v29; // [rsp+88h] [rbp-1h]
  __int64 *v30; // [rsp+90h] [rbp+7h]
  __int64 v31; // [rsp+98h] [rbp+Fh]
  unsigned __int64 *v32; // [rsp+A0h] [rbp+17h]
  __int64 v33; // [rsp+A8h] [rbp+1Fh]

  if ( KeGetEffectiveIrql() <= 2u
    && **(_DWORD **)&qword_140E369A0 > 5u
    && (*(_DWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x8000LL) != 0
    && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 0x8000LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) )
  {
    v25 = a2;
    v28 = &v25;
    v29 = 8LL;
    v30 = &v24;
    LODWORD(v24) = a3;
    v32 = &v26;
    v31 = 4LL;
    v26 = a4;
    v33 = 8LL;
    tlgWriteEx_EtwWriteEx(*(__int64 *)&qword_140E369A0, (unsigned __int8 *)&byte_14005B221, v7, 1u, v22, v23, 5u, &v27);
  }
  if ( a4 )
  {
    if ( a4 < 0x400 )
    {
      v8 = (volatile signed __int32 *)&unk_140E2CB1C;
    }
    else if ( a4 < 0x1000 )
    {
      v8 = (volatile signed __int32 *)&unk_140E2CB20;
    }
    else if ( (a4 & 0xFFF) != 0 )
    {
      v8 = (volatile signed __int32 *)&unk_140E2CB28;
      if ( (a4 & 0xFFF) > 0x20 )
      {
        v8 = (volatile signed __int32 *)&unk_140E2CB2C;
      }
    }
    else
    {
      v8 = (volatile signed __int32 *)&unk_140E2CB24;
    }
  }
  else
  {
    v8 = (volatile signed __int32 *)&unk_140E2CB18;
  }
  _InterlockedIncrement(v8);
  v9 = dword_140E2CB10;
  do
  {
    result = v9 >> 11;
    v11 = v9;
    if ( (v9 & 0x400000) != 0 )
    {
      v11 = v9 >> 11;
    }
    if ( (v11 & 0x400) != 0 )
    {
      if ( (v9 & 0x400000) != 0 )
      {
        v12 = (v9 & 0x7FF) == 0;
      }
      else
      {
        v12 = (v9 & 0x3FF800) == 0;
      }
      if ( !v12 )
      {
        _InterlockedIncrement(&dword_140E2CB14);
        return result;
      }
      v13 = v9 ^ (v9 ^ (((v9 >> 22) - 1) << 22)) & 0x400000;
      v11 = 0;
    }
    else
    {
      v13 = v9;
    }
    v14 = v11 + 1;
    if ( (v13 & 0x400000) != 0 )
    {
      v15 = (v13 ^ (v14 << 11)) & 0x3FF800;
    }
    else
    {
      v15 = (v14 ^ v13) & 0x7FF;
    }
    v16 = v13 ^ v15;
    v17 = v16;
    v18 = _InterlockedCompareExchange(&dword_140E2CB10, v16, v9);
    v12 = v9 == v18;
    v9 = v18;
  }
  while ( !v12 );
  LOWORD(v19) = v16;
  if ( (v16 & 0x400000) != 0 )
  {
    v19 = v16 >> 11;
  }
  v20 = (v19 & 0x7FF) - 1;
  v24 = a3;
  v21 = 0x7FFFFFFF;
  if ( (a4 & 0x7FFFFFFF) == a4 )
  {
    v21 = a4 & 0x7FFFFFFF;
  }
  HIDWORD(v24) = v21 | 0x80000000;
  result = v24;
  *(_QWORD *)(qword_140E2CB08 + 8 * (v20 + (((v17 >> 22) & 1) << 10))) = v24;
  return result;
}
