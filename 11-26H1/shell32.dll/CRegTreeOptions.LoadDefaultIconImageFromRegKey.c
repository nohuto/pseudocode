/*
 * XREFs of ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegTreeOptions::LoadDefaultIconImageFromRegKey(HIMAGELIST *this, HUSKEY hUSKey)
{
  unsigned int DefaultIconImage; // ebx
  unsigned __int64 v4; // rcx
  HRESULT v5; // eax
  UINT32 length; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v8; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pvData[272]; // [rsp+60h] [rbp-A0h] BYREF

  pcbData = 540;
  DefaultIconImage = 4;
  if ( !SHRegQueryUSValueW(hUSKey, L"Bitmap", 0LL, pvData, &pcbData, 0, 0LL, 0) )
  {
    DefaultIconImage = CRegTreeOptions::LoadDefaultIconImage(this, pvData);
    if ( DefaultIconImage != 4 )
    {
      if ( this[6] )
      {
        v8 = 0LL;
        length = 0;
        string = 0LL;
        v4 = -1LL;
        do
        {
          ++v4;
        }
        while ( pvData[v4] );
        if ( (int)ULongLongToUInt(v4, &length) >= 0 )
        {
          v5 = WindowsCreateString(pvData, length, &string);
          if ( v5 >= 0 && (int)Windows::Internal::String::FreeAndAssignOnSuccess(v5, string, &v8) >= 0 )
          {
            (*(void (__fastcall **)(HIMAGELIST, HSTRING))(*(_QWORD *)this[6] + 104LL))(this[6], v8);
          }
        }
        Windows::Internal::String::~String(&v8);
      }
    }
  }
  return DefaultIconImage;
}
