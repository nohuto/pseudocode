/*
 * XREFs of ?OnNewFolder@CPickerController@@UEAAJXZ @ 0x180416ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetUniqueNewFolderName@CPickerController@@AEAAJPEAPEAG@Z @ 0x18041BF2C (-_GetUniqueNewFolderName@CPickerController@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::OnNewFolder(CPickerController *this)
{
  int UniqueNewFolderName; // ebx
  __int64 v3; // rdx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 79) )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    UniqueNewFolderName = CPickerController::_GetUniqueNewFolderName(
                            (CPickerController *)((char *)this - 128),
                            (unsigned __int16 **)&pv);
    if ( UniqueNewFolderName >= 0 )
    {
      UniqueNewFolderName = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 79) + 32LL))(
                              *((_QWORD *)this + 79),
                              pv);
      if ( UniqueNewFolderName >= 0 )
      {
        LOBYTE(v3) = 1;
        UniqueNewFolderName = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 79) + 24LL))(
                                *((_QWORD *)this + 79),
                                v3,
                                3LL);
        if ( UniqueNewFolderName >= 0 )
          *((_BYTE *)this + 1003) = 1;
      }
    }
    CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)UniqueNewFolderName;
}
