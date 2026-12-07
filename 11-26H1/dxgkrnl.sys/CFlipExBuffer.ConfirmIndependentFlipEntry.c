/*
 * XREFs of ?ConfirmIndependentFlipEntry@CFlipExBuffer@@UEAAJIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkConfirmToken
 */

__int64 __fastcall CFlipExBuffer::ConfirmIndependentFlipEntry(
        CFlipExBuffer *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 100) == 2 )
  {
    v9 = 0;
    v13 = *((_QWORD *)this + 1);
    v8 = v13;
    *((_DWORD *)this + 100) = 3;
    WdLogSingleEntry4(8LL, v8, *((_QWORD *)this + 2), a4, *((_QWORD *)this + 69));
    v12 = *((_QWORD *)this + 69);
    v11 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 637;
    DxgkConfirmToken(a2, a3, a4, (__int64)&v13, v11, v12);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v9;
}
