/*
 * XREFs of KiIntSteerCalculateUniformDistribution
 * Callers:
 *     KiIntSteerCalculateDistribution
 * Callees:
 *     KiIntPartGetLowestClassProcessorInMask
 */

void __fastcall KiIntSteerCalculateUniformDistribution(_QWORD **a1, __int64 *a2)
{
  _QWORD *v2; // rbx
  unsigned __int16 v4; // bp
  __int64 i; // rdi
  __int64 v7; // rdx
  unsigned int LowestClassProcessorInMask; // eax
  __int64 v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]

  v2 = *a1;
  v4 = *((_WORD *)a2 + 4);
  for ( i = *a2; v2 != a1; v2 = (_QWORD *)*v2 )
  {
    v7 = *(v2 - 18);
    if ( (v7 & *a2) != 0 )
    {
      v14 = v4;
      v13 = i & v7;
      if ( (i & v7) == 0
        || (LowestClassProcessorInMask = KiIntPartGetLowestClassProcessorInMask((__int64)&v13),
            LowestClassProcessorInMask == -1) )
      {
        v9 = *(v2 - 18);
        i |= *a2 & v9;
        v14 = v4;
        v13 = i & v9;
        if ( (i & v9) != 0 )
        {
          LowestClassProcessorInMask = KiIntPartGetLowestClassProcessorInMask((__int64)&v13);
        }
        else
        {
          LowestClassProcessorInMask = -1;
        }
      }
      v10 = *((_DWORD *)KiGlobalState + LowestClassProcessorInMask);
      i &= ~(1LL << (v10 & 0x3F));
      *(_DWORD *)((char *)v2 - 22) = 0;
      *((_WORD *)v2 - 9) = 0;
      *((_WORD *)v2 - 12) = v10 >> 6;
      *(v2 - 4) = 1LL << v10;
      v11 = *v2;
      if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v12 = (_QWORD *)v2[1], (_QWORD *)*v12 != v2) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
    }
  }
}
