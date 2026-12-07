/*
 * XREFs of ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 * Callers:
 *     ??_GCLegacyTokenBuffer@@AEAAPEAXI@Z
 *     ?Create@CLegacyTokenBuffer@@KAJPEAPEAV1@@Z
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     ?Release@CCompositionFrame@@UEAAJXZ
 *     ?Retire@CCompositionFrame@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall CLegacyTokenBuffer::Reset(CLegacyTokenBuffer *this)
{
  char **v1; // rax
  char *v2; // rdi
  char **v4; // rcx

  v1 = (char **)*((_QWORD *)this + 3);
  v2 = (char *)this + 16;
  while ( 1 )
  {
    if ( *v1 != v2 || (v4 = (char **)v1[1], *v4 != (char *)v1) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)this + 3) = v4;
    *v4 = v2;
    if ( v1 == (char **)v2 )
    {
      break;
    }
    if ( v1 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v1);
    }
    v1 = (char **)*((_QWORD *)this + 3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 262) = (char *)this + 36;
  *((_DWORD *)this + 521) = 0;
  *((_QWORD *)this + 261) = v2;
  *((_DWORD *)this + 526) = 2048;
  *((_BYTE *)this + 2108) = 0;
}
