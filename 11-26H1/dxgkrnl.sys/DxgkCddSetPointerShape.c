/*
 * XREFs of ?DxgkCddSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

__int64 __fastcall DxgkCddSetPointerShape(
        DXGADAPTER *a1,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        const struct _DXGKARG_SETPOINTERSHAPE *a3,
        unsigned int a4,
        UINT a5,
        int a6)
{
  struct DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  if ( Global && *((_BYTE *)Global + 1600) )
  {
    return 3221225659LL;
  }
  else
  {
    return DxgkSetPointerShape(a1, a2, a3, a4, a5, a6, 0, 0);
  }
}
