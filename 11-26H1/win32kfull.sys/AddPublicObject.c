/*
 * XREFs of ?AddPublicObject@@YAHIPEAXK@Z
 * Callers:
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPoke@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     UserSetLastError
 */

__int64 __fastcall AddPublicObject(int a1, void *a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  void **v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx

  v4 = a3;
  if ( a1 == 2 || a1 == 9 || a1 == 130 )
  {
    v7 = IsObjectPublic(a2, (__int64)a2, a3, a4);
    if ( v7 )
    {
      v18 = *((_DWORD *)v7 + 4);
      if ( v18 < 2147483646 )
      {
        *((_DWORD *)v7 + 4) = v18 + 1;
        return 1LL;
      }
      UserSetLastError(-1073741675);
    }
    else
    {
      v8 = Win32AllocPoolZInit(24LL, 878998357LL);
      v13 = (_QWORD *)v8;
      if ( v8 )
      {
        *(_DWORD *)(v8 + 16) = 1;
        *(_QWORD *)(v8 + 8) = a2;
        *(_DWORD *)(v8 + 20) = v4;
        v14 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20960);
        *v13 = v14;
        *(_QWORD *)(W32GetUserSessionState(v14, v15, v16, v17) + 20960) = v13;
        GiveObject(a1, (__int64)a2, 0);
        return 1LL;
      }
    }
  }
  return 0LL;
}
