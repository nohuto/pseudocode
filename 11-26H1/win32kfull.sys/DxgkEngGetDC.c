/*
 * XREFs of DxgkEngGetDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 */

__int64 __fastcall DxgkEngGetDC(__int64 a1, __int64 *a2)
{
  __int64 DC; // rax
  __int64 v4; // rdi
  _QWORD v6[9]; // [rsp+20h] [rbp-48h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
  }
  DC = NtUserGetDC();
  v4 = DC;
  if ( DC )
  {
    if ( !a2 )
    {
      return v4;
    }
    DCOBJA::DCOBJA((DCOBJA *)v6, DC);
    if ( v6[0] )
    {
      *a2 = GreCreateDisplayDC(*(_QWORD *)(v6[0] + 48LL), 0LL, 0LL);
    }
    DCOBJA::~DCOBJA((DCOBJA *)v6);
    if ( *a2 )
    {
      return v4;
    }
    UserReleaseDC(v4);
  }
  return 0LL;
}
