/*
 * XREFs of ??1SURFFAKEOBJ@@QEAA@XZ
 * Callers:
 *     ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1@Z
 *     ?iCheckPassthroughImage@@YAHAEAVXDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 *     NtGdiGetETM
 * Callees:
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?Cleanup@SURFFAKEOBJ@@SAXPEAX@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     Feature_3796084027__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall SURFFAKEOBJ::~SURFFAKEOBJ(SURFFAKEOBJ *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx

  if ( (unsigned int)Feature_3796084027__private_IsEnabledDeviceUsageNoInline((__int64)this) )
  {
    CAutoTGO::vUnguard((SURFFAKEOBJ *)((char *)this + 40));
    SURFFAKEOBJ::Cleanup(this);
  }
  else if ( *((_QWORD *)this + 4) )
  {
    CAutoTGO::vUnguard((SURFFAKEOBJ *)((char *)this + 40));
    v2 = *((_QWORD *)this + 4);
    v3 = v2 + 40;
    if ( !v2 )
    {
      v3 = 16LL;
    }
    *(_QWORD *)v3 = *((_QWORD *)this + 12);
    v4 = *((_QWORD *)this + 4);
    v5 = v4 + 48;
    if ( !v4 )
    {
      v5 = 24LL;
    }
    *(_QWORD *)v5 = *((_QWORD *)this + 13);
    v6 = *((_QWORD *)this + 4);
    v7 = v6 + 100;
    if ( !v6 )
    {
      v7 = 76LL;
    }
    *(_WORD *)v7 = *((_WORD *)this + 78);
    SURFREF::vTryDeleteSurface((__int64)this, v7);
  }
  CAutoTGO::vUnguard((SURFFAKEOBJ *)((char *)this + 40));
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF(this);
}
