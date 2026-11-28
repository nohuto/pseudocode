/*
 * XREFs of ?DeleteThrottleRules@CTpNamespaceTree@@UEAAJPEBG@Z @ 0x1800CC5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z @ 0x1800CC210 (-GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?DeleteThrottleRules@CTpThrottlingSamplingStore@@SAJPEBG000H@Z @ 0x1800D2478 (-DeleteThrottleRules@CTpThrottlingSamplingStore@@SAJPEBG000H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpNamespaceTree::DeleteThrottleRules(CTpNamespaceTree *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rbx
  int AllArgumentsAsString; // edi
  int v6; // eax
  const unsigned __int16 *v7; // r9
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // rdx
  _QWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0LL;
  v11[0] = 0LL;
  v11[1] = 0LL;
  if ( !a2 )
    goto LABEL_21;
  AllArgumentsAsString = CTpNamespaceTree::GetAllArgumentsAsString(this, (struct CString *)v11);
  if ( AllArgumentsAsString < 0 )
    goto LABEL_22;
  if ( _wcsicmp(a2, L"root") )
  {
    if ( !_wcsicmp(a2, L"svc") )
    {
      v6 = 1;
      goto LABEL_9;
    }
    if ( !_wcsicmp(a2, L"ptr") )
    {
      v6 = 2;
      goto LABEL_9;
    }
    if ( !_wcsicmp(a2, L"gp") )
    {
      v6 = 3;
      v7 = 0LL;
LABEL_14:
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 5);
      goto LABEL_15;
    }
    if ( !_wcsicmp(a2, L"app") )
    {
      v6 = 4;
      v7 = (const unsigned __int16 *)*((_QWORD *)this + 7);
      goto LABEL_14;
    }
LABEL_21:
    AllArgumentsAsString = -2147024809;
    goto LABEL_22;
  }
  v6 = 0;
LABEL_9:
  v7 = 0LL;
  v8 = 0LL;
LABEL_15:
  if ( v6 < 2 )
    v9 = 0LL;
  else
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  if ( v6 >= 1 )
    v4 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  AllArgumentsAsString = CTpThrottlingSamplingStore::DeleteThrottleRules(v4, v9, v8, v7, *((_DWORD *)this + 18));
LABEL_22:
  CString::UnInitialize((CString *)v11, 1);
  return (unsigned int)AllArgumentsAsString;
}
