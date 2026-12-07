/*
 * XREFs of ?CalcTokenTargetTime@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@_N@Z
 * Callers:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CFlipToken::CalcTokenTargetTime(CFlipToken *this, const struct COMPOSITION_FRAME_INFO *a2, char a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v7; // r9
  const struct COMPOSITION_FRAME_INFO *v8; // rax
  char v10; // cl
  const struct COMPOSITION_FRAME_INFO *v11; // rax
  __int64 v12; // rbx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx

  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    return *((_QWORD *)a2 + 5) >= v3;
  }
  v7 = *((_QWORD *)this + 4);
  if ( !a3 )
  {
    v8 = (const struct COMPOSITION_FRAME_INFO *)((char *)a2 + 96);
    if ( !*((_BYTE *)this + 576) )
    {
      v8 = a2;
    }
    if ( v7 > *(_QWORD *)v8 )
    {
      return 0;
    }
  }
  v10 = *((_BYTE *)this + 576);
  v11 = (const struct COMPOSITION_FRAME_INFO *)((char *)a2 + 80);
  if ( !v10 )
  {
    v11 = a2;
  }
  v12 = *(_QWORD *)v11;
  v13 = *(_QWORD *)((char *)a2 + (v10 != 0 ? 0x48 : 0) + 16);
  if ( v7 > *(_QWORD *)v11 )
  {
    v15 = (v7 - v12) % v13;
    if ( a3 )
    {
      v3 = v13 - v15 + v7;
      goto LABEL_16;
    }
    v14 = 2 * v13 - v15;
  }
  else
  {
    v14 = v13 + (v12 - v7) % v13;
    if ( a3 )
    {
      v14 = (v12 - v7) % v13;
    }
  }
  v3 = v7 + v14;
LABEL_16:
  *((_QWORD *)this + 14) = v3;
  return *((_QWORD *)a2 + 5) >= v3;
}
