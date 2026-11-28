/*
 * XREFs of ?IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140178494
 * Callers:
 *     ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140176254 (-IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     IoPerfEntityDisable @ 0x14017844C (IoPerfEntityDisable.c)
 * Callees:
 *     <none>
 */

void __fastcall IoPerfPcwRemoveEntityFromCache(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 160) )
  {
    if ( !byte_140098A22 )
    {
      v1 = *((_DWORD *)a1 + 29) / (unsigned int)(unsigned __int16)dword_1400989D8;
      if ( Src )
      {
        if ( (unsigned int)v1 < dword_140098AC8 )
          *((_QWORD *)Src + v1) = 0LL;
      }
    }
  }
}
