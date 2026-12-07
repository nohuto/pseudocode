/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 * Callers:
 *     ??0CConnection@DirectComposition@@AEAA@XZ
 *     ??0CMouseProcessor@@IEAA@XZ
 *     ??0CRIMBase@@IEAA@K@Z
 *     ??0IOCPDispatcher@@IEAA@XZ
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  do
  {
    a4(a1);
    a1 += a2;
    --a3;
  }
  while ( a3 );
}
