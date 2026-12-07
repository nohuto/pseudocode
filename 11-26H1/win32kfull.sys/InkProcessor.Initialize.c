/*
 * XREFs of ?Initialize@InkProcessor@@SAJXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??0InkProcessor@@AEAA@XZ
 */

__int64 __fastcall InkProcessor::Initialize(int a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  InkProcessor *v4; // rax
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  InkProcessor *v8; // rdi
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8

  v3 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3264) )
  {
    v4 = (InkProcessor *)Win32AllocPoolZInit(112LL, 1349217865LL);
    if ( v4 )
    {
      v8 = InkProcessor::InkProcessor(v4);
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 3264) = v8;
    if ( !*(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 3264) )
    {
      return (unsigned int)-1073741801;
    }
  }
  return v3;
}
