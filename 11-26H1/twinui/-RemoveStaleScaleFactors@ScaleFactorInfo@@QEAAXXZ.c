/*
 * XREFs of ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x180074BFC
 * Callers:
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x180074A90 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z.c)
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180074B68 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x180074CB8 (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

void __fastcall ScaleFactorInfo::RemoveStaleScaleFactors(ScaleFactorInfo *this)
{
  int v2; // edi
  int v3; // ebp
  _FILETIME v4; // rcx
  _DWORD *v5; // rsi
  char *v6; // r14
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME v8; // [rsp+58h] [rbp+10h]
  __int64 v9; // [rsp+60h] [rbp+18h]

  v2 = 0;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = 0;
  if ( *(int *)this > 0 )
  {
    v4 = SystemTimeAsFileTime;
    v5 = (_DWORD *)((char *)this + 40);
    v6 = (char *)this + 32;
    do
    {
      v9 = *((_QWORD *)v5 - 1);
      v8 = v4;
      if ( (unsigned __int64)(*(_QWORD *)&v4 - v9) > 0x46B8E92D7FFFLL )
      {
        *((_BYTE *)this + 360) = 1;
        ScaleFactorInfo::SqmScaleFactorChanged(1LL, (unsigned int)*v5);
        v4 = SystemTimeAsFileTime;
      }
      else
      {
        ++v2;
        *((_DWORD *)v6 + 2) = *v5;
        *(_QWORD *)v6 = *((_QWORD *)v5 - 1);
        v6 += 32;
      }
      ++v3;
      v5 += 8;
    }
    while ( v3 < *(_DWORD *)this );
  }
  *(_DWORD *)this = v2;
}
