/*
 * XREFs of ?GetFlipManagerRegistry@DXGSESSIONDATA@@QEAAJPEAPEAUIFlipManagerRegistry@@@Z
 * Callers:
 *     DxgkGetSessionFlipManagerRegistry
 * Callees:
 *     ??0CFlipManagerRegistry@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DXGSESSIONDATA::GetFlipManagerRegistry(DXGSESSIONDATA *this, struct IFlipManagerRegistry **a2)
{
  struct IFlipManagerRegistry *v2; // rax
  unsigned int v3; // edi
  CFlipManagerRegistry *v6; // rax

  v2 = (struct IFlipManagerRegistry *)*((_QWORD *)this + 2345);
  v3 = 0;
  if ( !v2 )
  {
    v6 = (CFlipManagerRegistry *)operator new(0x28uLL, 0x65724346u, POOL_FLAG_PAGED);
    if ( v6 )
    {
      v2 = CFlipManagerRegistry::CFlipManagerRegistry(v6);
      *((_QWORD *)this + 2345) = v2;
      if ( v2 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      *((_QWORD *)this + 2345) = 0LL;
    }
    v3 = -1073741801;
    v2 = 0LL;
  }
LABEL_7:
  *a2 = v2;
  return v3;
}
