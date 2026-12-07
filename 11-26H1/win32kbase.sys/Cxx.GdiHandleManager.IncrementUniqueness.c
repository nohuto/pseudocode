/*
 * XREFs of ?IncrementUniqueness@GdiHandleManager@Cxx@@UEAAXPEAVOBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall Cxx::GdiHandleManager::IncrementUniqueness(Cxx::GdiHandleManager *this, struct OBJECT *a2)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  unsigned int v5; // r9d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned int v11; // r10d
  unsigned int v12; // edi
  __int64 v13; // rdi
  unsigned int v14; // edi
  __int64 v15; // rax
  int v16; // edx
  unsigned __int64 v17; // rdi
  unsigned int v18; // ecx
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ebp
  __int64 CurrentProcess; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // ebx
  int EtwGdiHandleType; // edi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // [rsp+28h] [rbp-20h]
  int v33; // [rsp+28h] [rbp-20h]
  int ProcessSessionId; // [rsp+30h] [rbp-18h]
  int CurrentWin32kSessionId; // [rsp+30h] [rbp-18h]
  unsigned int v36; // [rsp+38h] [rbp-10h]
  unsigned int v37; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)a2;
  v3 = *(_QWORD *)a2;
  v5 = (unsigned __int16)v3;
  v7 = (unsigned __int16)v3 | (v3 >> 8) & 0xFF0000;
  if ( v7 >= 0x10000 )
  {
    if ( *((_DWORD *)this + 4) <= 0x10000u )
    {
      v7 = v5;
    }
    else
    {
      v8 = *((_QWORD *)this + 1);
      v9 = 0LL;
      v10 = *(_DWORD *)(v8 + 8);
      if ( v5 < v10 + ((*(unsigned __int16 *)(v8 + 12) + 0xFFFF) << 16) )
      {
        if ( v5 >= v10 )
        {
          v12 = ((v5 - v10) >> 16) + 1;
          v11 = v5 + -65536 * ((v5 - v10) >> 16) - v10;
        }
        else
        {
          v11 = v5;
          v12 = 0;
        }
        v13 = *(_QWORD *)(*(_QWORD *)v8 + 8LL * v12);
        if ( v11 < *(_DWORD *)(v13 + 16) )
        {
          v9 = *(_QWORD *)(v13 + 8) + 24LL * v11;
        }
      }
      if ( *(unsigned __int8 *)(v9 + 13) == HIWORD(v7) )
      {
        v7 = v5;
      }
    }
  }
  v14 = *((_DWORD *)this + 4);
  v15 = (*(__int64 (__fastcall **)(Cxx::GdiHandleManager *, struct OBJECT *))(*(_QWORD *)this + 8LL))(this, a2);
  if ( v7 >= 0x10000 || v14 > 0x10000 )
  {
    v27 = *(_DWORD *)(v15 + 8) & 0xFFFFFFFE;
    EtwGdiHandleType = GetEtwGdiHandleType(*(_BYTE *)(v15 + 14));
    if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
    {
      v37 = v27;
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      v33 = EtwGdiHandleType;
      McTemplateK0ppqqq_EtwWriteTransfer(v30, v29, v31, v2, v2, v33, CurrentWin32kSessionId, v37);
    }
  }
  else
  {
    v16 = (*(unsigned __int8 *)(v15 + 12) | ((unsigned __int8)++*(_BYTE *)(v15 + 13) << 8)) << 16;
    v17 = (unsigned __int16)v7 | (unsigned __int64)v16;
    *(_QWORD *)a2 = v17;
    v18 = (unsigned __int16)v7 | v16;
    v19 = *(_DWORD *)(v15 + 8) & 0xFFFFFFFE;
    *(_DWORD *)v15 = (unsigned __int16)v17 | (v18 >> 8) & 0xFF0000;
    v22 = GetEtwGdiHandleType(*(_BYTE *)(v15 + 14));
    if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v21, v20);
      v36 = v19;
      ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
      v32 = v22;
      McTemplateK0ppqqq_EtwWriteTransfer(v25, v24, v26, v2, v17, v32, ProcessSessionId, v36);
    }
  }
}
