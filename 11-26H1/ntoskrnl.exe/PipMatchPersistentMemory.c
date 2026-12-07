/*
 * XREFs of PipMatchPersistentMemory
 * Callers:
 *     PipEnumeratePersistedMemoryCallback
 *     PipGetPersistentMemory
 * Callees:
 *     ExFreePoolWithTag
 *     PipGetDeviceObjectLocation
 *     PnpCompareMultiSz
 *     RtlCompareMemory
 */

__int64 __fastcall PipMatchPersistentMemory(ULONG_PTR a1, const void **a2, _WORD *a3, SIZE_T a4, char a5, _BYTE *a6)
{
  _BYTE *v6; // r14
  PVOID v7; // rbx
  SIZE_T v8; // rdi
  bool v9; // zf
  __int64 v10; // rsi
  int DeviceObjectLocation; // eax
  unsigned int v12; // esi
  PVOID P[5]; // [rsp+20h] [rbp-28h] BYREF
  ULONG v15; // [rsp+60h] [rbp+18h] BYREF

  v6 = a6;
  v15 = 0;
  v7 = 0LL;
  P[0] = 0LL;
  v8 = a4;
  LOBYTE(a4) = a5;
  *a6 = 0;
  if ( a3 )
  {
    if ( *a3 != *(_WORD *)(v8 + 16) )
    {
      goto LABEL_17;
    }
  }
  else if ( !(_BYTE)a4 && *(_WORD *)(v8 + 16) )
  {
    goto LABEL_17;
  }
  if ( !a1 )
  {
    if ( !(_BYTE)a4 )
    {
      v9 = *(_DWORD *)(v8 + 4) == 0;
      goto LABEL_12;
    }
    goto LABEL_16;
  }
  v10 = *(unsigned int *)(v8 + 4);
  if ( (_DWORD)v10 )
  {
    if ( a2 )
    {
      v9 = RtlCompareMemory((const void *)(v8 + 24), a2[1], *(unsigned __int16 *)a2) == v10;
LABEL_12:
      if ( !v9 )
      {
        goto LABEL_17;
      }
      goto LABEL_16;
    }
    DeviceObjectLocation = PipGetDeviceObjectLocation(a1, &v15, P, a4);
    v7 = P[0];
    v12 = DeviceObjectLocation;
    if ( DeviceObjectLocation < 0 )
    {
      goto LABEL_18;
    }
    if ( PnpCompareMultiSz((PCWCH)P[0], (PCWCH)(v8 + 24), 0) )
    {
LABEL_16:
      *v6 = 1;
    }
  }
LABEL_17:
  v12 = 0;
LABEL_18:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'apnP');
  }
  return v12;
}
