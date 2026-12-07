/*
 * XREFs of ?GetImeHotKey@@YAHKPEAI0PEAPEAUHKL__@@@Z
 * Callers:
 *     NtUserGetImeHotKey
 * Callees:
 *     ?FindImeHotKeyByHkl@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@PEAUHKL__@@@Z
 *     ?FindImeHotKeyByID@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@K@Z
 *     Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall GetImeHotKey(int a1, unsigned int *a2, unsigned int *a3, HKL *a4)
{
  HKL v5; // rbx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  struct _tagIMEHOTKEYOBJ *ImeHotKeyByHkl; // rax
  __int64 v13; // rax
  int v14; // ecx

  v5 = (HKL)a1;
  if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)((_DWORD)v5 - 67175425) <= 0xFBFDFBFF )
  {
    UserSessionState = W32GetUserSessionState(v9, v8, v10);
    ImeHotKeyByHkl = FindImeHotKeyByHkl(*(const struct _tagIMEHOTKEYOBJ **)(UserSessionState + 13952), v5);
  }
  else
  {
    v13 = W32GetUserSessionState(v9, v8, v10);
    ImeHotKeyByHkl = FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v13 + 13952), (int)v5);
  }
  if ( !ImeHotKeyByHkl )
  {
    v14 = 1419;
LABEL_7:
    UserSetLastError(v14);
    return 0LL;
  }
  if ( a4 )
  {
    *a4 = (HKL)*((_QWORD *)ImeHotKeyByHkl + 3);
  }
  else if ( *((_QWORD *)ImeHotKeyByHkl + 3) )
  {
    v14 = 87;
    goto LABEL_7;
  }
  *a2 = *((_DWORD *)ImeHotKeyByHkl + 4);
  *a3 = *((_DWORD *)ImeHotKeyByHkl + 3);
  return 1LL;
}
