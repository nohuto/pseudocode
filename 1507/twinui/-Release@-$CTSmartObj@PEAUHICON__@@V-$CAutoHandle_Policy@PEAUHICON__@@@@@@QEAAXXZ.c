/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHICON__@@V?$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ @ 0x1801BF230
 * Callers:
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x180467764 (--1CAccountWidget@@MEAA@XZ.c)
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1804685D8 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release(HICON *a1)
{
  HICON v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyIcon(v1);
  return (int)v1;
}
