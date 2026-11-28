/*
 * XREFs of ?Read2@CSnippingStream@Diagnostics@Microsoft@@AEAAJPEADKPEAK@Z @ 0x1800D9FE8
 * Callers:
 *     ?Read2@CSnippingStream@Diagnostics@Microsoft@@AEAAJPEADKPEAK@Z @ 0x1800D9FE8 (-Read2@CSnippingStream@Diagnostics@Microsoft@@AEAAJPEADKPEAK@Z.c)
 *     ?Read@CSnippingStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800DA2F0 (-Read@CSnippingStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Read2@CSnippingStream@Diagnostics@Microsoft@@AEAAJPEADKPEAK@Z @ 0x1800D9FE8 (-Read2@CSnippingStream@Diagnostics@Microsoft@@AEAAJPEADKPEAK@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSnippingStream::Read2(
        Microsoft::Diagnostics::CSnippingStream *this,
        char *a2,
        unsigned int a3,
        unsigned int *a4)
{
  Microsoft::Diagnostics::CSnippingStream *v4; // rsi
  int v5; // ecx
  unsigned int *v6; // rbp
  unsigned int v7; // edi
  unsigned __int64 v8; // r9
  int v9; // ecx
  __int64 result; // rax
  unsigned int v11; // ebx
  char *v12; // rdx
  unsigned int v13; // r8d
  __int64 v14; // r10
  int v15; // r10d
  __int64 v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // ebp
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 *v21; // rsi
  unsigned int v22; // ecx
  __int64 v23; // rax
  unsigned int v24; // r8d
  unsigned int v25; // ebx
  __int64 v26; // r10
  int v27; // r10d
  void (__fastcall ***v28)(_QWORD, Microsoft::Diagnostics::CSnippingStream *, _QWORD, char *); // rax
  unsigned int v29; // r8d
  unsigned int v30; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+24h] [rbp-34h]
  unsigned int v32; // [rsp+28h] [rbp-30h]
  unsigned int v33; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v34; // [rsp+30h] [rbp-28h]

  v4 = this;
  v32 = a3;
  v5 = *((_DWORD *)this + 14);
  v6 = a4;
  v7 = a3;
  v8 = (unsigned __int64)a2;
  if ( v5 )
  {
    v9 = v5 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        return 2147942630LL;
      v11 = *((_DWORD *)v4 + 13) - *((_DWORD *)v4 + 15);
      if ( a3 < v11 )
        v11 = a3;
      memcpy_0(a2, (const void *)(*((_QWORD *)v4 + 5) + *((unsigned int *)v4 + 15)), v11);
      *((_DWORD *)v4 + 15) += v11;
      *v6 += v11;
      if ( *((_DWORD *)v4 + 15) >= *((_DWORD *)v4 + 13) )
      {
        *((_DWORD *)v4 + 14) = 0;
        *((_DWORD *)v4 + 15) = 0;
        v7 -= v11;
        if ( !v7 )
          return 1LL;
        v12 = &a2[v11];
        return Microsoft::Diagnostics::CSnippingStream::Read2(v4, v12, v7, v6);
      }
      return 0LL;
    }
    if ( *((_DWORD *)v4 + 15) >= *((_DWORD *)v4 + 13) )
    {
LABEL_22:
      if ( *((_DWORD *)v4 + 15) >= *((_DWORD *)v4 + 13) )
      {
        v16 = *((_QWORD *)v4 + 2);
        if ( v16 )
          (*(void (__fastcall **)(__int64, Microsoft::Diagnostics::CSnippingStream *, _QWORD, unsigned __int64))(*(_QWORD *)v16 + 8LL))(
            v16,
            v4,
            *((unsigned int *)v4 + 16),
            v8);
        *((_DWORD *)v4 + 15) = 0;
        v12 = a2;
        *((_DWORD *)v4 + 14) = 2;
        return Microsoft::Diagnostics::CSnippingStream::Read2(v4, v12, v7, v6);
      }
      return 2147549183LL;
    }
    else
    {
      while ( 1 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)v4 + 1) + 24LL))(
                   *((_QWORD *)v4 + 1),
                   *((_QWORD *)v4 + 3),
                   (unsigned int)(*((_DWORD *)v4 + 13) - *((_DWORD *)v4 + 15)),
                   &v30);
        if ( (int)result < 0 )
          break;
        v13 = v30;
        if ( !v30 )
          break;
        v4 = this;
        v8 = 0LL;
        *((_DWORD *)this + 16) += v30;
        do
        {
          v14 = *((unsigned int *)this + 15);
          if ( (unsigned int)v14 >= *((_DWORD *)this + 13) )
            break;
          v15 = *(char *)(v14 + *((_QWORD *)this + 5)) == *(char *)(v8 + *((_QWORD *)this + 3)) ? v14 + 1 : 0;
          v8 = (unsigned int)(v8 + 1);
          *((_DWORD *)this + 15) = v15;
        }
        while ( (unsigned int)v8 < v13 );
        if ( *((_DWORD *)this + 15) >= *((_DWORD *)this + 13) )
        {
          v7 = v32;
          v6 = a4;
          goto LABEL_22;
        }
      }
    }
  }
  else
  {
    v30 = 0;
    v17 = a3;
    v31 = a3;
    v18 = 1;
    while ( 1 )
    {
      v19 = *((_DWORD *)v4 + 12);
      if ( *((_DWORD *)v4 + 15) >= v19 )
        break;
      v20 = v19 - *((_DWORD *)v4 + 15);
      v21 = (__int64 *)*((_QWORD *)v4 + 1);
      if ( v17 < v20 )
        v20 = v17;
      v33 = v20;
      v22 = v7 - v17;
      v23 = *v21;
      v34 = v22;
      result = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, _QWORD, unsigned int *))(v23 + 24))(
                 v21,
                 v8 + v22,
                 v33,
                 &v30);
      if ( (int)result < 0 )
        return result;
      v24 = v30;
      if ( !v30 )
        return result;
      v8 = 0LL;
      v4 = this;
      v31 -= v30;
      *a4 += v30;
      *((_DWORD *)this + 16) += v24;
      v25 = v34;
      do
      {
        v26 = *((unsigned int *)this + 15);
        if ( (unsigned int)v26 >= *((_DWORD *)this + 12) )
          break;
        v27 = *(char *)(v26 + *((_QWORD *)this + 4)) == a2[(unsigned int)v8 + v25] ? v26 + 1 : 0;
        v8 = (unsigned int)(v8 + 1);
        *((_DWORD *)this + 15) = v27;
      }
      while ( (unsigned int)v8 < v24 );
      v17 = v31;
      v7 = v32;
      if ( !v31 )
        break;
      v8 = (unsigned __int64)a2;
    }
    if ( *((_DWORD *)v4 + 15) < *((_DWORD *)v4 + 12) )
      return 0LL;
    v28 = (void (__fastcall ***)(_QWORD, Microsoft::Diagnostics::CSnippingStream *, _QWORD, char *))*((_QWORD *)v4 + 2);
    if ( v28 )
      (**v28)(v28, v4, *((unsigned int *)v4 + 16), (char *)v8);
    *((_DWORD *)v4 + 15) = 0;
    v29 = v31;
    *((_DWORD *)v4 + 14) = 1;
    if ( v29 )
      return (unsigned int)Microsoft::Diagnostics::CSnippingStream::Read2(v4, &a2[v7 - v29], v29, a4);
    return v18;
  }
  return result;
}
