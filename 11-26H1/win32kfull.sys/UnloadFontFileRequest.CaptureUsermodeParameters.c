/*
 * XREFs of ?CaptureUsermodeParameters@UnloadFontFileRequest@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UnloadFontFileRequest::CaptureUsermodeParameters(UnloadFontFileRequest *this, void *a2)
{
  GreProbeAndReadFromUntrustedVa((__int64)this + 48, 4LL, (__int64)a2 + 8, 4LL, 1LL);
}
