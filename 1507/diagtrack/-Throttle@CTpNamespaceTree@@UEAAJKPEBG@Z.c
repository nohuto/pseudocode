/*
 * XREFs of ?Throttle@CTpNamespaceTree@@UEAAJKPEBG@Z @ 0x1800CC450
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z @ 0x1800CC210 (-GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z @ 0x1800D2170 (-Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpNamespaceTree::Throttle(
        const unsigned __int16 **this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v6; // rbx
  int AllArgumentsAsString; // edi
  int v8; // eax
  const WCHAR *lpValueName; // rcx
  const unsigned __int16 *v10; // r9
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // rdx
  enum _THROTTLE_NAMESPACE_LEVEL *v14; // [rsp+30h] [rbp-38h]
  _QWORD v15[3]; // [rsp+48h] [rbp-20h] BYREF

  v6 = 0LL;
  v15[0] = 0LL;
  v15[1] = 0LL;
  if ( !a3 )
    goto LABEL_26;
  AllArgumentsAsString = CTpNamespaceTree::GetAllArgumentsAsString((CTpNamespaceTree *)this, (struct CString *)v15);
  if ( AllArgumentsAsString < 0 )
    goto LABEL_27;
  if ( _wcsicmp(a3, L"root") )
  {
    if ( !_wcsicmp(a3, L"svc") )
    {
      v8 = 1;
      goto LABEL_11;
    }
    if ( !_wcsicmp(a3, L"ptr") )
    {
      v8 = 2;
      goto LABEL_11;
    }
    if ( !_wcsicmp(a3, L"gp") )
    {
      v8 = 3;
      goto LABEL_11;
    }
    if ( !_wcsicmp(a3, L"app") )
    {
      v8 = 4;
      lpValueName = 0LL;
LABEL_16:
      v10 = this[7];
      goto LABEL_17;
    }
    if ( !_wcsicmp(a3, L"all") )
    {
      v8 = 5;
      lpValueName = (const WCHAR *)v15[0];
      goto LABEL_16;
    }
LABEL_26:
    AllArgumentsAsString = -2147024809;
    goto LABEL_27;
  }
  v8 = 0;
LABEL_11:
  lpValueName = 0LL;
  v10 = 0LL;
LABEL_17:
  if ( v8 < 3 )
    v11 = 0LL;
  else
    v11 = this[5];
  if ( v8 < 2 )
    v12 = 0LL;
  else
    v12 = this[3];
  if ( v8 >= 1 )
    v6 = this[1];
  LODWORD(v14) = *((_DWORD *)this + 18);
  AllArgumentsAsString = CTpThrottlingSamplingStore::Throttle(v6, v12, v11, v10, lpValueName, a2, v14);
LABEL_27:
  CString::UnInitialize((CString *)v15, 1);
  return (unsigned int)AllArgumentsAsString;
}
