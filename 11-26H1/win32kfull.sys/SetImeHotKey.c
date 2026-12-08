/*
 * XREFs of ?SetImeHotKey@@YAHKIIPEAUHKL__@@K@Z
 * Callers:
 *     NtUserSetImeHotKey
 * Callees:
 *     ?FindImeHotKeyByHkl@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@PEAUHKL__@@@Z
 *     ?FindImeHotKeyByID@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@K@Z
 *     ?FindImeHotKeyByKeyWithLang@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@IIIG@Z
 *     ?GetHotKeyLangID@@YAGK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall SetImeHotKey(__int64 a1, __int64 a2, int a3, HKL a4, unsigned int a5)
{
  HKL v6; // rbp
  int v8; // r12d
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx
  unsigned __int16 HotKeyLangID; // bx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct _tagIMEHOTKEYOBJ *ImeHotKeyByKeyWithLang; // rbx
  bool v19; // zf
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  struct _tagIMEHOTKEYOBJ *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // ecx
  struct tagTHREADINFO *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // rax
  _QWORD **v35; // rdx
  _QWORD *i; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 UserSessionState; // rax
  struct _tagIMEHOTKEYOBJ *ImeHotKeyByHkl; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  struct _tagIMEHOTKEYOBJ *v44; // rbx
  __int64 v45; // rax
  struct _tagIMEHOTKEYOBJ *v46; // rcx
  struct _tagIMEHOTKEYOBJ *v47; // rax

  v6 = (HKL)(int)a1;
  v8 = a2;
  switch ( a5 )
  {
    case 1u:
      if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline()
        && (unsigned int)((_DWORD)v6 - 67175425) <= 0xFBFDFBFF )
      {
        UserSessionState = W32GetUserSessionState(v38, v37);
        ImeHotKeyByHkl = FindImeHotKeyByHkl(*(const struct _tagIMEHOTKEYOBJ **)(UserSessionState + 13952), v6);
      }
      else
      {
        v43 = W32GetUserSessionState(v38, v37);
        ImeHotKeyByHkl = FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v43 + 13952), (int)v6);
      }
      v44 = ImeHotKeyByHkl;
      if ( ImeHotKeyByHkl )
      {
        v45 = W32GetUserSessionState(v42, v41);
        v46 = *(struct _tagIMEHOTKEYOBJ **)(v45 + 13952);
        if ( v44 == v46 )
        {
          *(_QWORD *)(v45 + 13952) = *(_QWORD *)v44;
        }
        else
        {
          if ( !v46 )
          {
            return 0LL;
          }
          while ( 1 )
          {
            v47 = *(struct _tagIMEHOTKEYOBJ **)v46;
            if ( *(struct _tagIMEHOTKEYOBJ **)v46 == v44 )
            {
              break;
            }
            v46 = *(struct _tagIMEHOTKEYOBJ **)v46;
            if ( !v47 )
            {
              return 0LL;
            }
          }
          *(_QWORD *)v46 = *(_QWORD *)v44;
        }
        Win32FreePool(v44);
        return 1LL;
      }
      goto LABEL_54;
    case 2u:
      if ( (_WORD)a3 == 231 )
      {
        return 0LL;
      }
      HotKeyLangID = GetHotKeyLangID(a1);
      v15 = W32GetUserSessionState(v14, v13);
      ImeHotKeyByKeyWithLang = FindImeHotKeyByKeyWithLang(
                                 *(struct _tagIMEHOTKEYOBJ **)(v15 + 13952),
                                 v8 & 0xF,
                                 (unsigned __int16)v8 & 0xC000,
                                 a3,
                                 HotKeyLangID);
      if ( ImeHotKeyByKeyWithLang )
      {
        if ( !(unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
        {
          v19 = *((_DWORD *)ImeHotKeyByKeyWithLang + 2) == (_DWORD)v6;
          goto LABEL_11;
        }
        if ( (unsigned int)((_DWORD)v6 - 67175425) <= 0xFBFDFBFF )
        {
          v19 = *((_QWORD *)ImeHotKeyByKeyWithLang + 3) == (_QWORD)a4;
LABEL_11:
          if ( !v19 )
          {
LABEL_31:
            v28 = 1409;
LABEL_55:
            UserSetLastError(v28);
            return 0LL;
          }
          goto LABEL_18;
        }
        if ( *((_DWORD *)ImeHotKeyByKeyWithLang + 2) != (_DWORD)v6 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v20 = W32GetUserSessionState(v17, v16);
        ImeHotKeyByKeyWithLang = FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v20 + 13952), (int)v6);
      }
LABEL_18:
      if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a4 )
        {
          v23 = W32GetUserSessionState(v22, v21);
          v24 = FindImeHotKeyByHkl(*(const struct _tagIMEHOTKEYOBJ **)(v23 + 13952), a4);
          if ( v24 )
          {
            if ( v24 != ImeHotKeyByKeyWithLang )
            {
              if ( (unsigned int)((_DWORD)v6 - 256) > 0x1F )
              {
                ImeHotKeyByKeyWithLang = v24;
LABEL_24:
                *((_DWORD *)ImeHotKeyByKeyWithLang + 4) = v8;
                *((_DWORD *)ImeHotKeyByKeyWithLang + 3) = a3;
                *((_QWORD *)ImeHotKeyByKeyWithLang + 3) = a4;
                if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline()
                  && (unsigned int)((_DWORD)v6 - 67175425) <= 0xFBFDFBFF )
                {
                  *((_DWORD *)ImeHotKeyByKeyWithLang + 2) = (_DWORD)v6;
                }
                return 1LL;
              }
              goto LABEL_31;
            }
          }
        }
      }
      if ( ImeHotKeyByKeyWithLang )
      {
        goto LABEL_24;
      }
      if ( !(unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() || !a4 )
      {
        goto LABEL_33;
      }
      v27 = W32GetUserSessionState(v26, v25);
      if ( FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v27 + 13952), (int)a4) )
      {
        goto LABEL_31;
      }
      v29 = PtiCurrent();
      if ( HKLtoPKL((__int64)v29, (__int64)a4) )
      {
LABEL_33:
        v30 = Win32AllocPoolZInit(32LL, 1751741269LL);
        v33 = (_QWORD *)v30;
        if ( v30 )
        {
          *(_DWORD *)(v30 + 8) = (_DWORD)v6;
          *(_DWORD *)(v30 + 16) = v8;
          *(_DWORD *)(v30 + 12) = a3;
          *(_QWORD *)(v30 + 24) = a4;
          *(_QWORD *)v30 = 0LL;
          v34 = W32GetUserSessionState(v32, v31);
          v35 = *(_QWORD ***)(v34 + 13952);
          if ( v35 )
          {
            for ( i = *v35; i; i = (_QWORD *)*i )
            {
              v35 = (_QWORD **)i;
            }
            *v35 = v33;
          }
          else
          {
            *(_QWORD *)(v34 + 13952) = v33;
          }
          return 1LL;
        }
        v28 = 14;
        goto LABEL_55;
      }
LABEL_54:
      v28 = 87;
      goto LABEL_55;
    case 3u:
      v10 = *(_QWORD **)(W32GetUserSessionState(a1, a2) + 13952);
      if ( v10 )
      {
        do
        {
          v11 = (_QWORD *)*v10;
          Win32FreePool(v10);
          v10 = v11;
        }
        while ( v11 );
      }
      *(_QWORD *)(W32GetUserSessionState(v10, v9) + 13952) = 0LL;
      return 1LL;
  }
  return 0LL;
}
