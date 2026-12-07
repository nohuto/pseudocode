/*
 * XREFs of ?_IncrementOrDecrementUniqueness@GdiHandleManager@Cxx@@AEAAXPEAVOBJECT@@_N@Z
 * Callers:
 *     ?DecrementUniqueness@GdiHandleManager@Cxx@@UEAAXPEAVOBJECT@@@Z
 * Callees:
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall Cxx::GdiHandleManager::_IncrementOrDecrementUniqueness(
        Cxx::GdiHandleManager *this,
        struct OBJECT *a2,
        char a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  unsigned int v6; // r9d
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  __int64 v13; // r11
  __int64 v14; // rdi
  __int64 v15; // r11
  unsigned int v16; // edi
  __int64 v17; // rax
  char v18; // cl
  unsigned __int8 v19; // dl
  unsigned __int8 v20; // cl
  int v21; // edx
  unsigned __int64 v22; // rdi
  unsigned int v23; // ecx
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // ebp
  __int64 CurrentProcess; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // ebx
  int EtwGdiHandleType; // edi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int ProcessSessionId; // [rsp+30h] [rbp-28h]
  int CurrentWin32kSessionId; // [rsp+30h] [rbp-28h]

  v3 = *(_QWORD *)a2;
  v4 = *(_QWORD *)a2;
  v6 = (unsigned __int16)v4;
  v9 = (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000;
  if ( v9 >= 0x10000 )
  {
    if ( *((_DWORD *)this + 4) <= 0x10000u )
    {
      v9 = v6;
    }
    else
    {
      v10 = *((_QWORD *)this + 1);
      v11 = *(_DWORD *)(v10 + 8);
      if ( v6 >= v11 + ((*(unsigned __int16 *)(v10 + 12) + 0xFFFF) << 16) )
      {
        v14 = 0LL;
      }
      else
      {
        if ( v6 >= v11 )
        {
          v13 = ((v6 - v11) >> 16) + 1;
          v12 = v6 + -65536 * ((v6 - v11) >> 16) - v11;
        }
        else
        {
          v12 = v6;
          v13 = 0LL;
        }
        v14 = 0LL;
        v15 = *(_QWORD *)(*(_QWORD *)v10 + 8 * v13);
        if ( v12 < *(_DWORD *)(v15 + 16) )
        {
          v14 = *(_QWORD *)(v15 + 8) + 24LL * v12;
        }
      }
      if ( *(unsigned __int8 *)(v14 + 13) == HIWORD(v9) )
      {
        v9 = v6;
      }
    }
  }
  v16 = *((_DWORD *)this + 4);
  v17 = (*(__int64 (__fastcall **)(Cxx::GdiHandleManager *, struct OBJECT *))(*(_QWORD *)this + 8LL))(this, a2);
  if ( v9 >= 0x10000 || v16 > 0x10000 )
  {
    v32 = *(_DWORD *)(v17 + 8) & 0xFFFFFFFE;
    EtwGdiHandleType = GetEtwGdiHandleType(*(_BYTE *)(v17 + 14));
    if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0ppqqq_EtwWriteTransfer(v35, v34, v36, v3, v3, EtwGdiHandleType, CurrentWin32kSessionId, v32);
    }
  }
  else
  {
    v18 = *(_BYTE *)(v17 + 13);
    v19 = v18 - 1;
    v20 = v18 + 1;
    if ( !a3 )
    {
      v20 = v19;
    }
    *(_BYTE *)(v17 + 13) = v20;
    v21 = (*(unsigned __int8 *)(v17 + 12) | (v20 << 8)) << 16;
    v22 = (unsigned __int16)v9 | (unsigned __int64)v21;
    *(_QWORD *)a2 = v22;
    v23 = (unsigned __int16)v9 | v21;
    v24 = *(_DWORD *)(v17 + 8) & 0xFFFFFFFE;
    *(_DWORD *)v17 = (unsigned __int16)v22 | (v23 >> 8) & 0xFF0000;
    v27 = GetEtwGdiHandleType(*(_BYTE *)(v17 + 14));
    if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v26, v25);
      ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
      McTemplateK0ppqqq_EtwWriteTransfer(v30, v29, v31, v3, v22, v27, ProcessSessionId, v24);
    }
  }
}
