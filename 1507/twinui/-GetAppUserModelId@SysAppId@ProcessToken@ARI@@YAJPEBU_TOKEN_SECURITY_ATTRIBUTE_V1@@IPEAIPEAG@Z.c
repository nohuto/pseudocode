/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18005C7AC
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180072D64 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned __int16 *v4; // rdi
  unsigned int v7; // esi
  __int64 v9; // rax
  int v10; // ebp
  int v11; // ebx
  wchar_t *v12; // rax
  _BYTE *v13; // r12
  __int64 v14; // rax
  int v15; // edi
  size_t v17; // rbx
  __int64 v18; // rdi
  _WORD *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  _WORD *v23; // rbx
  __int64 v24; // [rsp+20h] [rbp-38h]
  unsigned int v25; // [rsp+60h] [rbp+8h]

  v4 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v7 = (unsigned int)a2;
  v9 = v4[8] >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 == -1 )
  {
    v23 = (_WORD *)(2 * v9);
    memcpy_0(0LL, *((const void **)v4 + 3), 2 * v9);
    *v23 = 0;
  }
  else
  {
    v11 = *v4 >> 1;
    v12 = wcschr(*((const wchar_t **)v4 + 1), 0x5Fu);
    v13 = (_BYTE *)*((_QWORD *)v4 + 1);
    v24 = (unsigned int)(v11 - 13);
    v14 = ((char *)(v12 + 1) - v13) >> 1;
    v15 = v14 + 14;
    v25 = v14 + 13;
    if ( v7 < (int)v14 + 14
      || (v17 = 2LL * (unsigned int)v14,
          memcpy_0(a4, v13, v17),
          *(_OWORD *)((char *)a4 + v17) = *(_OWORD *)&v13[2 * v24],
          *(_QWORD *)((char *)a4 + v17 + 16) = *(_QWORD *)&v13[2 * v24 + 16],
          *(_WORD *)((char *)a4 + v17 + 24) = *(_WORD *)&v13[2 * v24 + 24],
          *((_WORD *)a4 + v25) = 0,
          v7 < v15 + v10) )
    {
      *a3 = v15 + v10;
      return 122LL;
    }
    v18 = (unsigned int)(v15 - 1);
    v19 = (_WORD *)a4 + v18;
    *v19 = 33;
    v20 = *((_QWORD *)this + 4);
    v21 = *(unsigned __int16 *)(v20 + 16) >> 1;
    if ( v7 - (unsigned int)v18 - 1 >= (int)v21 + 1 )
    {
      v22 = v21;
      memcpy_0(v19 + 1, *(const void **)(v20 + 24), 2 * v21);
      v19[v22 + 1] = 0;
    }
    *a3 = v18 + v10 + 1;
  }
  return 0LL;
}
