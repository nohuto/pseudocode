/*
 * XREFs of KiStartDpcThread
 * Callers:
 *     KeInitSystem
 *     KiInitializeDynamicProcessor
 * Callees:
 *     PsCreateSystemThreadEx
 *     ZwClose
 */

__int64 __fastcall KiStartDpcThread(__int64 a1)
{
  __int16 v1; // ax
  unsigned int v2; // ebx
  __int128 v4; // [rsp+50h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 208);
  v4 = 0LL;
  WORD4(v4) = v1;
  *(_QWORD *)&v4 = *(_QWORD *)(a1 + 200);
  Handle = 0LL;
  v2 = PsCreateSystemThreadEx(
         (__int64)&Handle,
         0x1FFFFF,
         0LL,
         0LL,
         0LL,
         (__int64)KiExecuteDpc,
         a1,
         &v4,
         (int *)(a1 + 36));
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v2;
}
