/*
 * XREFs of GetMiPInputTransform
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTransformList@InputTransform@@YAHPEAUtagWND@@IPEA_KPECUtagINPUT_TRANSFORM@@D@Z
 *     UserSetLastError
 */

__int64 __fastcall GetMiPInputTransform(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // rcx
  InputTransform *v5; // rax
  __int64 v6; // rcx
  int v8; // ecx
  volatile struct tagINPUT_TRANSFORM *v9; // [rsp+20h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 1536);
  if ( v4 )
  {
    if ( (*(_DWORD *)v4 & 1) != 0 )
    {
      v5 = (InputTransform *)ValidateHwnd(*(_QWORD *)(v4 + 48));
      if ( v5 )
      {
        v6 = *(_QWORD *)(a1 + 1536);
        if ( (*(_DWORD *)(v6 + 36) & 0x400000) == 0 )
        {
          v8 = 232;
          goto LABEL_8;
        }
        v10 = *(_QWORD *)(v6 + 104);
        LOBYTE(v9) = 1;
        if ( (unsigned int)InputTransform::GetTransformList(v5, (struct tagWND *)1, (__int64)&v10, a2, v9) )
        {
          return 1LL;
        }
      }
    }
  }
  v8 = 87;
LABEL_8:
  UserSetLastError(v8);
  return 0LL;
}
