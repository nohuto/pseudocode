/*
 * XREFs of ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall SystemManagedAccountUtil::GenerateComplexSuffix(
        SystemManagedAccountUtil *this,
        unsigned __int16 **a2)
{
  PVOID ThreadLocalStoragePointer; // rax
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int i; // ebx
  unsigned __int64 v7; // rdi
  __int64 v8; // r14
  int v9; // eax
  int v10; // edi
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  unsigned __int16 v16; // [rsp+80h] [rbp+38h] BYREF
  __int16 v17; // [rsp+82h] [rbp+3Ah]

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  *(_QWORD *)this = 0LL;
  if ( dword_1400E1868 > *(_DWORD *)(*(_QWORD *)ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_1400E1868);
    if ( dword_1400E1868 == -1 )
    {
      qword_1400E0810[0] = (__int64)L"ABCDEFGHIJKLMNOPQRSTUVWXYZ";
      qword_1400E0818 = (__int64)L"abcdefghijklmnopqrstuvwxyz";
      qword_1400E0820 = (__int64)L"0123456789";
      qword_1400E0828 = (__int64)L"`~!@#$%^&*_-+=|\\{}[]:;\"'<>,.?";
      Init_thread_footer(&dword_1400E1868);
    }
  }
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v12,
         (unsigned __int16 *)&pPassword,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    for ( i = 0; i < 4; ++i )
    {
      v7 = -1LL;
      v8 = qword_1400E0810[i];
      do
      {
        ++v7;
      }
      while ( *(_WORD *)(v8 + 2 * v7) );
      v16 = *(_WORD *)(v8 + 2 * (rand() % v7));
      v17 = 0;
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             &v12,
             &v16,
             1uLL);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          49LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)(unsigned int)v9);
        v5 = v10;
        goto LABEL_14;
      }
    }
    v5 = 0;
    *(_QWORD *)this = v12;
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)v4);
  }
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v5;
}
