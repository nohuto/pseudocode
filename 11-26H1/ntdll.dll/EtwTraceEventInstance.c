/*
 * XREFs of EtwTraceEventInstance
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceUmEvent
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

ULONG __fastcall EtwTraceEventInstance(int a1, unsigned __int16 *a2, __int64 *a3, __int64 *a4)
{
  unsigned int v8; // ebx
  __int128 v9; // xmm0
  int v10; // ecx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // edx
  ULONG result; // eax
  unsigned __int16 Fields; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v18; // [rsp+22h] [rbp-DEh]
  _BYTE v19[26]; // [rsp+32h] [rbp-CEh]
  int v20; // [rsp+4Ch] [rbp-B4h]
  int v21; // [rsp+50h] [rbp-B0h]
  int v22; // [rsp+54h] [rbp-ACh]
  __int128 v23; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v24; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+74h] [rbp-8Ch]

  memset_thunk_772440563353939046(&Fields, 0, 0x148uLL);
  if ( !a2 )
  {
    return 87;
  }
  if ( !a3 )
  {
    return 87;
  }
  v8 = *a2;
  if ( v8 < 0x38 )
  {
    return 87;
  }
  v9 = *(_OWORD *)(a2 + 1);
  v10 = *((_DWORD *)a2 + 11);
  Fields = *a2;
  v20 = v10;
  v11 = *(_OWORD *)(a2 + 9);
  v18 = v9;
  v12 = *(_OWORD *)(a2 + 14);
  *(_OWORD *)v19 = v11;
  *(_OWORD *)&v19[10] = v12;
  if ( (v10 & 0x80000) != 0 )
  {
    v10 &= ~0x80000u;
    v20 = v10;
  }
  v13 = *a3;
  if ( !*a3 )
  {
    return 87;
  }
  v21 = *((_DWORD *)a3 + 2);
  *(_OWORD *)&v19[6] = *(_OWORD *)(v13 + 8);
  if ( a4 )
  {
    v14 = *a4;
    if ( !*a4 )
    {
      return 87;
    }
    v22 = *((_DWORD *)a4 + 2);
    v23 = *(_OWORD *)(v14 + 8);
  }
  else
  {
    v22 = 0;
    v23 = 0LL;
  }
  v15 = v8 - 56;
  if ( (v10 & 0x100000) != 0 )
  {
    if ( (v15 & 0xF) == 0 && v15 <= 0x100 )
    {
      memmove(&v24, a2 + 28, v15);
      Fields = v8 + 16;
      goto LABEL_16;
    }
    return 87;
  }
  v25 = v8 - 56;
  v20 = v10 | 0x100000;
  Fields = 88;
  v24 = a2 + 28;
  v26 = 0;
LABEL_16:
  if ( (a1 & 0x1000000) != 0 )
  {
    return EtwpTraceUmEvent(a1, &Fields, 0x48u, -1072365568);
  }
  result = NtTraceEvent((HANDLE)(unsigned __int16)a1, 0x800u, 0x48u, &Fields);
  if ( result )
  {
    return RtlNtStatusToDosError(result);
  }
  return result;
}
