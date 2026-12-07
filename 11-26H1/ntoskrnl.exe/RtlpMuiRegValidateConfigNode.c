/*
 * XREFs of RtlpMuiRegValidateConfigNode
 * Callers:
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetInstalledLanguageIndex
 */

__int64 __fastcall RtlpMuiRegValidateConfigNode(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  __int16 v5; // r8
  int InstalledLanguageIndex; // ebx
  const signed __int16 *v7; // r14
  __int16 v8; // di
  unsigned __int8 v9; // bp
  __int16 v10; // r15
  __int16 v11; // dx
  unsigned __int16 v12; // r8
  __int16 v14; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int16 v15; // [rsp+A8h] [rbp+10h] BYREF
  __int16 v16; // [rsp+B0h] [rbp+18h]
  const signed __int16 *v17; // [rsp+B8h] [rbp+20h] BYREF

  v3 = *(unsigned __int16 *)(a2 + 2);
  v14 = 0;
  v5 = *(_WORD *)a2;
  v15 = -1;
  InstalledLanguageIndex = RtlpMuiRegGetInstalledLanguageIndex(a1, v3 >> 14, v5, &v14);
  if ( InstalledLanguageIndex >= 0 )
  {
    v7 = (const signed __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v14);
    if ( _bittest16(v7, 0xCu) )
    {
      return (unsigned int)-1073741772;
    }
    v8 = 0;
LABEL_5:
    if ( v8 < 3 )
    {
      v9 = (*(_WORD *)(a2 + 2) >> (2 * v8)) & 3;
      if ( v9 )
      {
        if ( v7 )
        {
          v10 = 0;
          v11 = *(_WORD *)(a2 + 2LL * v8 + 6);
          v16 = v11;
          while ( v10 < 4 )
          {
            v17 = 0LL;
            if ( RtlpMuiRegConfigMatchesInstalled(
                   a1,
                   v9,
                   v11,
                   ((unsigned __int16)v7[4] >> (2 * v10)) & 3,
                   v7[v10 + 6],
                   (__int64 *)&v17,
                   &v15)
              && (!v17 || !_bittest16(v17, 0xCu))
              && ((*(_BYTE *)v7 & 4) == 0 || v17) )
            {
              v12 = v15;
              v7 = v17;
              if ( v15 != 0xFFFF )
              {
                *(_WORD *)(a2 + 2) = (2 << (2 * v8)) | *(_WORD *)(a2 + 2) & ~(3 << (2 * v8));
                *(_WORD *)(a2 + 2LL * v8 + 6) = v12;
              }
              ++v8;
              goto LABEL_5;
            }
            v11 = v16;
            ++v10;
          }
        }
        return (unsigned int)-1073741772;
      }
      if ( !v8 )
      {
        return (unsigned int)-1073741823;
      }
    }
  }
  return (unsigned int)InstalledLanguageIndex;
}
