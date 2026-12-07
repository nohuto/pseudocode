/*
 * XREFs of _GetPriorityClipboardFormat
 * Callers:
 *     NtUserGetPriorityClipboardFormat
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 *     ?IsFmtBlocked@@YAHI@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GetPriorityClipboardFormat(unsigned int *a1, int a2)
{
  struct tagWINDOWSTATION *v4; // rax
  __int64 v5; // rcx
  struct tagWINDOWSTATION *v6; // rdi
  unsigned int v8; // ebx
  _DWORD *v9; // rsi
  int v10; // eax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // r15
  const struct tagUIPI_INFO *v13; // rsi
  int v14; // eax
  __int64 v15; // xmm0_8
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // xmm0_8
  int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-48h] BYREF
  int v26; // [rsp+28h] [rbp-40h]
  __int64 v27; // [rsp+30h] [rbp-38h] BYREF
  __int64 v28; // [rsp+38h] [rbp-30h]
  __int64 v29; // [rsp+40h] [rbp-28h] BYREF
  __int64 v30; // [rsp+48h] [rbp-20h]

  v4 = CheckClipboardAccess();
  v6 = v4;
  if ( !v4 || !*((_DWORD *)v4 + 26) || !*((_QWORD *)v4 + 12) )
  {
    return 0LL;
  }
  while ( a2 > 0 )
  {
    v8 = *a1;
    --a2;
    if ( *a1 )
    {
      v9 = (_DWORD *)*((_QWORD *)v6 + 12);
      v10 = *((_DWORD *)v6 + 26);
      while ( 1 )
      {
        if ( !v10 )
        {
          goto LABEL_21;
        }
        --v10;
        if ( *v9 == v8 )
        {
          break;
        }
        v9 += 8;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v12 = CurrentProcessWin32Process + 304;
      v13 = (const struct tagUIPI_INFO *)(v9 + 5);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( IsClipFormatVisibleToConsumer(v8, v13, (const struct tagUIPI_INFO *)v12) )
        {
          return v8;
        }
      }
      else
      {
        v14 = *(_DWORD *)(v12 + 8);
        v25 = *(_QWORD *)v12;
        v15 = *(_QWORD *)v13;
        v26 = v14;
        v16 = *((_DWORD *)v13 + 2);
        v27 = v15;
        LODWORD(v28) = v16;
        if ( (unsigned int)CheckClipboardAccessForIntegrityLevel(&v27, (__int64)&v25)
          || !(unsigned int)IsFmtBlocked(v8, v17, v18, v19) )
        {
          return v8;
        }
      }
      v21 = *(_QWORD *)v13;
      v22 = *((_DWORD *)v13 + 2);
      v23 = PsGetCurrentProcessWin32Process(v20);
      v24 = v23;
      if ( v23 )
      {
        v24 = -(__int64)(*(_QWORD *)v23 != 0LL) & v23;
      }
      v29 = v21;
      LODWORD(v30) = v22;
      EtwTraceUIPIClipboardError(0LL, v24, v8, (__int64)&v29);
    }
LABEL_21:
    ++a1;
  }
  return 0xFFFFFFFFLL;
}
