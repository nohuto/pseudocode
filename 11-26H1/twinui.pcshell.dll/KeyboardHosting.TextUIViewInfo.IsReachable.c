/*
 * XREFs of ?IsReachable@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 * Callers:
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callees:
 *     <none>
 */

char __fastcall KeyboardHosting::TextUIViewInfo::IsReachable(KeyboardHosting::TextUIViewInfo *this)
{
  char v1; // bl
  HWND v2; // rcx
  bool v3; // zf

  v1 = 0;
  if ( *((_BYTE *)this + 8) )
  {
    if ( *((_BYTE *)this + 8) == 1 )
    {
      if ( *((_QWORD *)this + 7) )
      {
        v3 = *((_QWORD *)this + 8) == 0LL;
LABEL_8:
        if ( !v3 )
        {
          return 1;
        }
      }
      return v1;
    }
    if ( *((_BYTE *)this + 8) == 2 )
    {
      v2 = (HWND)*((_QWORD *)this + 10);
      if ( v2 )
      {
        v3 = !IsWindow(v2);
        goto LABEL_8;
      }
      return v1;
    }
  }
  return 0;
}
