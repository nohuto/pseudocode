/*
 * XREFs of NtGdiGetProcessSessionFonts
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 *     PALLOCMEM
 *     PALLOCNOZ
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall NtGdiGetProcessSessionFonts(void *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  PVOID v6; // r13
  void **v7; // rsi
  unsigned __int16 *v8; // r15
  bool v9; // r14
  ULONG CurrentServiceSessionId; // ebx
  char v11; // al
  int v12; // ebx
  int ProcessSessionFonts; // eax
  __int64 i; // r14
  ULONG v16; // eax
  char v17; // [rsp+40h] [rbp-78h]
  unsigned int v18; // [rsp+44h] [rbp-74h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-70h] BYREF
  unsigned int v20; // [rsp+4Ch] [rbp-6Ch] BYREF
  unsigned int v21; // [rsp+50h] [rbp-68h] BYREF
  PVOID v22; // [rsp+58h] [rbp-60h]
  void **v23; // [rsp+60h] [rbp-58h]
  unsigned __int16 *v24; // [rsp+68h] [rbp-50h]
  PVOID Object; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-40h]

  v19 = 0;
  v21 = 0;
  v20 = 0;
  v18 = 0;
  v6 = 0LL;
  v22 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  v9 = 0;
  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  if ( (unsigned int)W32GetCurrentWin32kSessionId() != CurrentServiceSessionId )
  {
    return 0LL;
  }
  GreProbeAndReadFromUntrustedVa((__int64)&v20, 4LL, a3, 4LL, 4LL);
  GreProbeAndReadFromUntrustedVa((__int64)&v18, 4LL, a5, 4LL, 4LL);
  Object = (PVOID)(8LL * v20);
  if ( (unsigned __int64)Object > 0xFFFFFFFF || (v26 = 2LL * v18, v26 > 0xFFFFFFFF) )
  {
    ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
  }
  if ( v20 )
  {
    v11 = 0;
    v17 = 0;
  }
  else
  {
    v11 = 1;
    v17 = 1;
    if ( a2 || a4 || v18 )
    {
      v12 = -1073741811;
      goto LABEL_31;
    }
  }
  if ( v11
    || (v7 = (void **)PALLOCMEM(8 * v20, 1886221383LL), (v23 = v7) != 0LL)
    && (v8 = (unsigned __int16 *)PALLOCNOZ(2 * v18, 1886221383LL), (v24 = v8) != 0LL) )
  {
    Object = 0LL;
    v12 = ObReferenceObjectByHandle(a1, 0x40u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
    v6 = Object;
    v22 = Object;
    if ( v12 >= 0 )
    {
      ProcessSessionFonts = GetProcessSessionFonts((PRKPROCESS)Object, v20, v18, &v19, &v21, v7, v8);
      v12 = ProcessSessionFonts;
      if ( ProcessSessionFonts >= 0 )
      {
        v9 = v17 == 0;
      }
      if ( (int)(ProcessSessionFonts + 0x80000000) < 0 || ProcessSessionFonts == -1073741789 )
      {
        GreProbeAndWriteToUntrustedVa(a3, 4LL, (__int64)&v19, 4LL, 4LL);
        GreProbeAndWriteToUntrustedVa(a5, 4LL, (__int64)&v21, 4LL, 4LL);
      }
      if ( v12 >= 0 && !v17 )
      {
        GreProbeAndWriteToUntrustedVa(a2, 8LL * v20, (__int64)v7, 8LL * v19, 4LL);
        GreProbeAndWriteToUntrustedVa(a4, 2LL * v18, (__int64)v8, 2LL * v21, 4LL);
      }
    }
    if ( v12 >= 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v12 = -1073741801;
  }
LABEL_31:
  if ( v9 )
  {
    for ( i = 0LL; (unsigned int)i < v19; i = (unsigned int)(i + 1) )
    {
      NtClose(v7[i]);
    }
  }
LABEL_18:
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  if ( v7 )
  {
    Win32FreePool(v7);
  }
  if ( v8 )
  {
    Win32FreePool(v8);
  }
  if ( v12 < 0 )
  {
    v16 = RtlNtStatusToDosErrorNoTeb(v12);
    EngSetLastError(v16);
  }
  return (unsigned int)v12;
}
