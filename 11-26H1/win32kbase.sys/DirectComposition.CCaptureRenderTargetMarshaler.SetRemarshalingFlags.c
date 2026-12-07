/*
 * XREFs of ?SetRemarshalingFlags@CCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DirectComposition::CCaptureRenderTargetMarshaler::SetRemarshalingFlags(
        DirectComposition::CCaptureRenderTargetMarshaler *this)
{
  _DWORD *v1; // rax
  _DWORD *v3; // rdx
  int *v4; // rcx
  int *v5; // rdi
  int *v6; // rax
  bool result; // al

  v1 = (_DWORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 13) )
  {
    *v1 |= 0x40u;
  }
  if ( *((_QWORD *)this + 12) )
  {
    *v1 |= 0x80u;
  }
  v3 = (_DWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 16) || *((_DWORD *)this + 15) )
  {
    *v1 |= 0x100u;
  }
  if ( *((_BYTE *)this + 56) )
  {
    *v3 |= 0x400u;
  }
  v4 = (int *)((char *)this + 16);
  if ( *((float *)this + 28) == 0.0 )
  {
    v5 = v4;
  }
  else
  {
    v5 = (int *)((char *)this + 16);
    *v4 = *v3 | 0x800;
  }
  if ( *((_DWORD *)this + 29) == 16 )
  {
    v5 = v4;
  }
  else
  {
    *v4 |= 0x1000u;
  }
  if ( *((_DWORD *)this + 30) == 1 )
  {
    v6 = v5;
  }
  else
  {
    *v5 = *v4 | 0x2000;
    v6 = (int *)((char *)this + 16);
  }
  if ( !*((_BYTE *)this + 124) )
  {
    *v5 |= 0x4000u;
    v5 = v6;
  }
  if ( (unsigned int)Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_QWORD *)this + 17) )
    {
      *v5 |= 0x10000u;
    }
    if ( *((_QWORD *)this + 18) )
    {
      *v5 |= 0x20000u;
    }
  }
  *v5 &= ~0x200u;
  result = 1;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
