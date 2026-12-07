/*
 * XREFs of ?ProcessMiracastAPIChunk@@YAJPEAU_MIRACAST_DEVICE_CONTEXT@@PEAU_FDO_CONTEXT@@PEAKPEAUD3DKMT_MIRACAST_CHUNK_DATA@@2@Z
 * Callers:
 *     DxgkMiracastGetNextChunkInfo
 * Callees:
 *     ?RemoveHead@MIRACAST_CHUNK_LIST@@QEAAPEAUMIRACAST_CHUNK@@XZ
 *     memmove
 */

__int64 __fastcall ProcessMiracastAPIChunk(
        struct _MIRACAST_DEVICE_CONTEXT *a1,
        struct _FDO_CONTEXT *a2,
        unsigned int *a3,
        struct D3DKMT_MIRACAST_CHUNK_DATA *a4,
        unsigned int *a5)
{
  __int64 result; // rax
  MIRACAST_CHUNK_LIST *v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // edi
  unsigned int v13; // ebx
  struct MIRACAST_CHUNK *v14; // r15
  __int64 v15; // r12
  __int64 v16; // rcx
  struct MIRACAST_CHUNK **v17; // rax
  __int64 v18; // rbx

  if ( *((_BYTE *)a1 + 588) )
  {
    *((_BYTE *)a1 + 588) = 0;
    WdLogSingleEntry0(3LL);
    result = 3221225997LL;
    WdLogGlobalForLineNumber = 8577;
  }
  else
  {
    v10 = (MIRACAST_CHUNK_LIST *)*((_QWORD *)a1 + 61);
    v11 = *(_QWORD *)v10;
    if ( *(MIRACAST_CHUNK_LIST **)v10 == v10 || !v11 )
    {
      return 3221225534LL;
    }
    else
    {
      v12 = *a3;
      v13 = *(_DWORD *)(v11 + 40) + 28;
      if ( *a3 >= v13 )
      {
        while ( 1 )
        {
          v14 = MIRACAST_CHUNK_LIST::RemoveHead(v10);
          v15 = v13;
          memmove(a4, (char *)v14 + 16, v13);
          v16 = *((_QWORD *)a2 + 426);
          v17 = *(struct MIRACAST_CHUNK ***)(v16 + 8);
          if ( *v17 != (struct MIRACAST_CHUNK *)v16 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v14 = v16;
          v12 -= v13;
          *((_QWORD *)v14 + 1) = v17;
          *v17 = v14;
          *(_QWORD *)(v16 + 8) = v14;
          ++*(_DWORD *)(v16 + 16);
          v10 = (MIRACAST_CHUNK_LIST *)*((_QWORD *)a1 + 61);
          v18 = *(_QWORD *)v10;
          if ( *(MIRACAST_CHUNK_LIST **)v10 == v10 )
          {
            break;
          }
          if ( !v18 )
          {
            break;
          }
          v13 = *(_DWORD *)(v18 + 40) + 28;
          if ( v13 > v12 )
          {
            break;
          }
          a4 = (struct D3DKMT_MIRACAST_CHUNK_DATA *)((char *)a4 + v15);
        }
        *a5 = *((_DWORD *)v10 + 4);
        *a3 -= v12;
        return 0LL;
      }
      else
      {
        WdLogSingleEntry2(2LL, v12, v13);
        result = 3221225507LL;
        WdLogGlobalForLineNumber = 8609;
      }
    }
  }
  return result;
}
